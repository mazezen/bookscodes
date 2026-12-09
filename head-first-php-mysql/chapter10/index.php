<?php
function build_query($user_search, $sort, $mysql)
{
    $search_query = "SELECT * FROM jobs";

    // Extract the search keywords into an array
    $clean_search = str_replace(',', ' ', $user_search);
    $search_words = explode(' ', $clean_search);
    $final_search_words = array();
    if (count($search_words) > 0) {
        foreach ($search_words as $word) {
            if (!empty($word)) {
                $final_search_words[] = $word;
            }
        }
    }

    // Generate a WHERE clause using all of the search keywords
    $where_list = array();
    if (count($final_search_words) > 0) {
        foreach ($final_search_words as $word) {
            $safe_word = mysqli_real_escape_string($mysql, $word);
            $where_list[] = "descriptions LIKE '%$safe_word%'";
        }
    }
    $where_clause = implode(' OR ', $where_list);

    // Add the keyword WHERE clause to the search query
    if (!empty($where_clause)) {
        $search_query .= " WHERE $where_clause";
    }

    // Add the sort order to the search query
    switch ($sort) {
        case 1:
            $search_query .= " ORDER BY title ASC";
            break;
        case 2:
            $search_query .= " ORDER BY title DESC";
            break;
        case 3:
            $search_query .= " ORDER BY stete ASC";
            break;
        case 4:
            $search_query .= " ORDER BY stete DESC";
            break;
        case 5:
            $search_query .= " ORDER BY date_posted ASC";
            break;
        case 6:
            $search_query .= " ORDER BY date_posted DESC";
            break;
    }

    return $search_query;
}

function generate_sort_links($user_search, $sort)
{
    $sort_links = '';

    switch ($sort) {
        case 1: // Currently sorted by job title (ascending)
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=2">Job Title</a></td><td>Description</td>';
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=3">State</a></td>';
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=5">Date Posted</a></td>';
            break;

        case 3: // Currently sorted by state (ascending)
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=1">Job Title</a></td><td>Description</td>';
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=4">State</a></td>';
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=5">Date Posted</a></td>';
            break;

        case 5: // Currently sorted by date posted (ascending)
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=1">Job Title</a></td><td>Description</td>';
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=3">State</a></td>';
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=6">Date Posted</a></td>';
            break;

        default: // No sort selected, link each column to its ascending order
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=1">Job Title</a></td><td>Description</td>';
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=3">State</a></td>';
            $sort_links .= '<td><a href="' . $_SERVER['PHP_SELF'] . '?usersearch=' . $user_search .
                '&sort=5">Date Posted</a></td>';
            break;
    }

    return $sort_links;
}

function generate_page_links($user_search, $sort, $cur_page, $num_pages)
{
    $page_links = '';

    // If this page is not the first page, generate the "previous" link
    if ($cur_page > 1) {
        $page_links .= '<a href="' . $_SERVER['PHP_SELF'] .
            '?usersearch=' . $user_search .
            '&sort=' . $sort .
            '&page=' . ($cur_page - 1) . '"<-</a>';
    } else {
        $page_links .= '<-';
    }

    // Loop through the pages generating the page number links
    for ($i = 1; $i <= $num_pages; $i++) {
        if ($cur_page == $i) {
            $page_links .= ' ' . $i;
        } else {
            $page_links .= '<a href="' . $_SERVER['PHP_SELF'] .
                '?usersearch=' . $user_search .
                '&sort=' . $sort .
                '&page=' . $i . '">' . $i . '</a>';
        }
    }

    // If this page is not the last page, generate the Next link
    if ($cur_page < $num_pages) {
        $page_links .= ' <a href="' . $_SERVER['PHP_SELF'] .
            '?usersearch=' . $user_search .
            '&sort=' . $sort .
            '&page=' . ($cur_page + 1) . '">-></a>';
    } else {
        $page_links .= ' ->';
    }
    return $page_links;
}


// Grab the sort setting and search keywords from the URL using GET
$sort = isset($_GET['sort']) ? $_GET['sort'] : 0;
$user_search = isset($_GET['usersearch']) ? $_GET['usersearch'] : '';

// Calculate pagination information
$cur_page = isset($_GET['page']) ? $_GET['page'] : 1;
$results_per_page = 5; // number of results per page
$skip = (($cur_page - 1) * $results_per_page);

// Generate the search form
echo '<form method="get" action="' . $_SERVER['PHP_SELF'] . '">';
echo '<input type="text" name="usersearch" value="' . htmlspecialchars($user_search) . '" />';
echo '<input type="submit" value="Search" />';
echo '</form>';

// Start generating the table of results
echo '<table border="0" cellpadding="2">';
echo generate_sort_links($user_search, $sort);
// Connect to the database
require_once('connectvars.php');
$mysql = mysqli_connect(DB_HOST, DB_USER, DB_PASSWORD, DB_NAME, DB_PORT) or die('MySQL connect failed');

// Query to get the total results
$query = build_query($user_search, $sort, $mysql);
$result = mysqli_query($mysql, $query);
$total = mysqli_num_rows($result);
$num_pages = ceil($total / $results_per_page);

// Query again to get just the subset of results
$query = $query . " LIMIT $skip, $results_per_page";
$result = mysqli_query($mysql, $query);
while ($row = mysqli_fetch_array($result)) {
    echo '<tr class="results">';
    echo '<td valign="top" width="20%">' . $row['title'] . '</td>';
    echo '<td valign="top" width="50%">' . substr($row['descriptions'], 0, 100) . '...</td>';
    echo '<td valign="top" width="10%">' . $row['stete'] . '</td>';
    echo '<td valign="top" width="20%">' . substr($row['date_posted'], 0, 10) . '</td>';
    echo '</tr>';
}
echo '</table>';

// Generate navigational page links if we have more than one page
if ($num_pages > 1) {
    echo generate_page_links($user_search, $sort, $cur_page, $num_pages);
}
mysqli_close($mysql);

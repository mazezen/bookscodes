<?php
// Generate the navigation menu
echo '<hr />';
if (isset($_SESSION['username'])) {
    echo ('<p>Youn are logged in as ' . $_SESSION['username'] . '</p>');
    echo '&#10084;<a href="viewprofile.php">View Profile</a><br />';
    echo '&#10084;<a href="editprofile.php">View Profile</a><br />';
    echo '&#10084;<a href="logout.php">Log Out</a><br />';
} else {
    echo ('<p>Please login!</p>');
    echo '&#10084;<a href="login.php">Login</a><br />';
    echo '&#10084;<a href="signup.php">Sign Up</a><br />';
}
echo '<hr />';

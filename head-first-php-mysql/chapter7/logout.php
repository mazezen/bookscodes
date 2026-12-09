<?php
// If the user is logged in, delete the seesion vars to log them out.
session_start();

if (isset($_SESSION['user_id'])) {
    // Delete the session vars by clearing the $_SESSION array
    $_SESSION = [];

    if (isset($_COOKIE[session_name()])) {
        // Delete the user ID and username cookies by settng their expiration to an hour age(3600)
        setcookie(session_name(), '', time() - 3600);
    }

    session_destroy();
}

setcookie('user_id', '', time() - 3600);
setcookie('username', '', time() - 3600);

// Redirect to the home page.
$home_url = 'http://' . $_SERVER['HTTP_HOST'] . dirname($_SERVER['PHP_SELF']) . 'index.php';
header('Location: ' . $home_url);

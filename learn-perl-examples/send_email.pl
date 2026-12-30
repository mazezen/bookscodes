#!/usr/bin/env perl

use strict;
use warnings;

# first, create your message
use Email::MIME;

my $message = Email::MIME->create(
    header_str => [
        From => 'xxxx@gmail.com',
        To => 'xxxx@gmail.com',
        Subject => 'Happy birthday!',
    ],
    attributes => {
        encoding => 'quoted-printable',
        charset => 'ISO-8859-1',
    },
    body_str => "Happy birthday to you!\n",
);


# send the message
use Email::Sender::Simple qw(sendmail);
sendmail($message);

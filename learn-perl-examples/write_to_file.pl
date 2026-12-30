#!/usr/bin/env perl

use strict;
use warnings;

use Path::Tiny;
use autodie; # die if proble reading or writing a file

my $dir = path("./tmp");

my $file = $dir->child("file.txt");

# Get a file_handle (IO::File object) you can write to
# with a UTF-8 encoding layer
my $file_handle = $file->openw_utf8();

my @list = ('a', 'list', 'of', 'lines');

foreach my $line (@list) {
    # Add the line to the file
    $file_handle->print($line . "\n");
}

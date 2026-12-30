#!/usr/bin/env perl
use strict;
use warnings;

use Config::Any;
use Data::Dumper;

my @files = (
    './configuration/config_file.json',
);

my $config = Config::Any->load_files({ 
    files => \@files,
    use_ext => 1,
});
# print Dumper($config);

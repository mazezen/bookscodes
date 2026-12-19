<?php

// PHP 默认的是使用的英国伦敦格林威治天文台的时间,即零时区
date_default_timezone_set("Asia/ShangHai");
echo date("Y-m-d H:i:s");

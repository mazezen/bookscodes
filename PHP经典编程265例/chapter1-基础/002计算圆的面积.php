<?php

// 计算圆的面积 
// 𝑺 = 𝝅𝒓𝟐
define("PI", "3.1415926");
define("RADIUS", 10);

$area = PI * (RADIUS * RADIUS);
echo "圆的面积: " . $area;

echo "\n";

$area = PI * (RADIUS ** 2);
echo "圆的面积: " . $area;

echo "\n";

$area = PI * pow(RADIUS, 2);
echo "圆的面积: " . $area;

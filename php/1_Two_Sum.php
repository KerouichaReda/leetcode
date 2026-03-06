
<?php
function twoSum($nums, $target): array
{
    $map = [];
    foreach ($nums as $index => $value) {
        if (key_exists($target - $value, $map)) {
            return [$map[$target - $value], $index];
        }
        $map[$value] = $index;
    }
    return [];
};


?>
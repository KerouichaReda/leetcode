    /**
    * @param String[] $words
    * @param Integer[] $weights
    * @return String
    */
    function mapWordWeights($words, $weights) {
    $solution = "";
    foreach($words as $word){
    $sum = 0;
    for ($i = 0; $i < strlen($word); $i++) {
        $index=ord($word[$i]) - ord('a');
        $sum +=$weights[ $index];
        }

        $solution .=(string)chr(ord('z')- ( $sum % 26));

        }
        return $solution;

        }
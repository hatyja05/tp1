<?php
class Phone {
    private $color;
    private $weight;
    private $brand;

    function __construct($color, $weight, $brand) {
        $this->color = $color;
        $this->weight = $weight;
        $this->brand = $brand;
    }

    function getColor() {
        return $this->color;
    }

    function setColor($color) {
        $this->color = $color;
    }
}

// main program
$myphone = new Phone("red", 227, "iphone");
$urphone = new Phone("pink", 228, "samsung");

echo "Color myphone: " . $myphone->getColor() . "\n";
echo "Color urphone: " . $urphone->getColor() . "\n";

$myphone->setColor("orange");
echo "Color myphone setelah setColor: " . $myphone->getColor() . "\n";
?>

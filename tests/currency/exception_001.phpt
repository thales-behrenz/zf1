--TEST--
Zend\Currency\Exception: Vererbung und Instanziierung
--EXTENSIONS--
zf1
--FILE--
<?php
$e = new \Zend\Currency\Exception('Currency error', 42);

var_dump($e instanceof \Zend\Currency\Exception);
var_dump($e instanceof \Zend\Exception);
var_dump($e instanceof \Exception);
var_dump($e->getMessage());
var_dump($e->getCode());

try {
    throw $e;
} catch (\Zend\Exception $caught) {
    echo "Caught as Zend\\Exception\n";
}
?>
--EXPECT--
bool(true)
bool(true)
bool(true)
string(14) "Currency error"
int(42)
Caught as Zend\Exception

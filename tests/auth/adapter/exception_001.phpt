--TEST--
Zend\Auth\Adapter\Exception: Vererbung und Instanziierung
--EXTENSIONS--
zf1
--FILE--
<?php
$e = new \Zend\Auth\Adapter\Exception('Adapter error', 42);

var_dump($e instanceof \Zend\Auth\Adapter\Exception);
var_dump($e instanceof \Zend\Auth\Exception);
var_dump($e instanceof \Zend\Exception);
var_dump($e instanceof \Exception);
var_dump($e->getMessage());
var_dump($e->getCode());

try {
    throw $e;
} catch (\Zend\Auth\Exception $caught) {
    echo "Caught as Zend\\Auth\\Exception\n";
}
?>
--EXPECT--
bool(true)
bool(true)
bool(true)
bool(true)
string(13) "Adapter error"
int(42)
Caught as Zend\Auth\Exception

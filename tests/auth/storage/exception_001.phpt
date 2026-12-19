--TEST--
Zend\Auth\Storage\Exception: Vererbung und Instanziierung
--EXTENSIONS--
zf1
--FILE--
<?php
$e = new \Zend\Auth\Storage\Exception('Storage error', 42);

var_dump($e instanceof \Zend\Auth\Storage\Exception);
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
string(13) "Storage error"
int(42)
Caught as Zend\Auth\Exception

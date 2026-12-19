--TEST--
Zend\Controller\Exception: Vererbung und Instanziierung
--EXTENSIONS--
zf1
--FILE--
<?php
$e = new \Zend\Controller\Exception('Controller error', 42);

var_dump($e instanceof \Zend\Controller\Exception);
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
string(16) "Controller error"
int(42)
Caught as Zend\Exception

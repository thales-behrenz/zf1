--TEST--
Zend\Controller\Router\Exception: Vererbung und Instanziierung
--EXTENSIONS--
zf1
--FILE--
<?php
$e = new \Zend\Controller\Router\Exception('Router error', 42);

var_dump($e instanceof \Zend\Controller\Router\Exception);
var_dump($e instanceof \Zend\Controller\Exception);
var_dump($e instanceof \Zend\Exception);
var_dump($e instanceof \Exception);
var_dump($e->getMessage());
var_dump($e->getCode());

try {
    throw $e;
} catch (\Zend\Controller\Exception $caught) {
    echo "Caught as Zend\\Controller\\Exception\n";
}
?>
--EXPECT--
bool(true)
bool(true)
bool(true)
bool(true)
string(12) "Router error"
int(42)
Caught as Zend\Controller\Exception

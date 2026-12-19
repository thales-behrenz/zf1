--TEST--
Zend\CodeGenerator\Exception: Vererbung und Instanziierung
--EXTENSIONS--
zf1
--FILE--
<?php
$e = new \Zend\CodeGenerator\Exception('CodeGenerator error', 42);

var_dump($e instanceof \Zend\CodeGenerator\Exception);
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
string(19) "CodeGenerator error"
int(42)
Caught as Zend\Exception

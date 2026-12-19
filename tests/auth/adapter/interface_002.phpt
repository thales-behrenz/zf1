--TEST--
Zend\Auth\Adapter\InterfaceAdapter: Fatal Error bei fehlender authenticate() Methode
--EXTENSIONS--
zf1
--FILE--
<?php
class BrokenAdapter implements \Zend\Auth\Adapter\InterfaceAdapter {
}
?>
--EXPECTF--
Fatal error: Class BrokenAdapter contains 1 abstract method and must therefore be declared abstract or implement the remaining method%S (Zend\Auth\Adapter\InterfaceAdapter::authenticate) in %s on line %d
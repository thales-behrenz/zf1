--TEST--
Zend\Acl\Role\InterfaceRole: Fatal Error bei fehlender getRoleId() Methode
--EXTENSIONS--
zf1
--FILE--
<?php
class InvalidRole implements \Zend\Acl\Role\InterfaceRole {
}
?>
--EXPECTF--
--EXPECTF--
Fatal error: Class InvalidRole contains 1 abstract method and must therefore be declared abstract or implement the remaining method%S (Zend\Acl\Role\InterfaceRole::getRoleId) in %s on line %d
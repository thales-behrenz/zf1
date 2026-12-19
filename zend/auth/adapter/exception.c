/**
 * @file
 * @ingroup Zend_Auth_Adapter
 * @brief Implementation of Zend\\Auth\\Adapter\\Exception.
 */

#include "php_zf1.h"
#include "exception.h"
#include "exception_arginfo.h"

/** @brief Class entry for Zend\\Auth\\Adapter\\Exception. */
zend_class_entry *zf1_zend_auth_adapter_exception_ce = NULL;

/**
 * @brief Module initialization for Zend\\Auth\\Adapter\\Exception.
 *
 * Registers the exception class inheriting from Zend\\Auth\\Exception.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Auth_Adapter_Exception)
{
	(void)type;
	(void)module_number;

	zf1_zend_auth_adapter_exception_ce = register_class_Zend_Auth_Adapter_Exception(zf1_zend_auth_exception_ce);

	if (zf1_zend_auth_adapter_exception_ce == NULL) {
		return FAILURE;
	}

	return SUCCESS;
}

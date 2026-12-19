/**
 * @file
 * @ingroup Zend_Config
 * @brief Implementation of Zend\\Config\\Exception.
 */

#include "php_zf1.h"
#include "exception.h"
#include "exception_arginfo.h"

/** @brief Class entry for Zend\\Config\\Exception. */
zend_class_entry *zf1_zend_config_exception_ce = NULL;

/**
 * @brief Module initialization for Zend\\Config\\Exception.
 *
 * Registers the exception class inheriting from Zend\\Exception.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Config_Exception)
{
	(void)type;
	(void)module_number;

	zf1_zend_config_exception_ce = register_class_Zend_Config_Exception(zf1_zend_exception_ce);

	if (zf1_zend_config_exception_ce == NULL) {
		return FAILURE;
	}

	return SUCCESS;
}

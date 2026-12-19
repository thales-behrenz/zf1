/**
 * @file
 * @ingroup Zend_CodeGenerator
 * @brief Implementation of Zend\\CodeGenerator\\Exception.
 */

#include "php_zf1.h"
#include "exception.h"
#include "exception_arginfo.h"

/** @brief Class entry for Zend\\CodeGenerator\\Exception. */
zend_class_entry *zf1_zend_codegenerator_exception_ce = NULL;

/**
 * @brief Module initialization for Zend\\CodeGenerator\\Exception.
 *
 * Registers the exception class inheriting from Zend\\Exception.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_CodeGenerator_Exception)
{
	(void)type;
	(void)module_number;

	zf1_zend_codegenerator_exception_ce = register_class_Zend_CodeGenerator_Exception(zf1_zend_exception_ce);

	if (zf1_zend_codegenerator_exception_ce == NULL) {
		return FAILURE;
	}

	return SUCCESS;
}

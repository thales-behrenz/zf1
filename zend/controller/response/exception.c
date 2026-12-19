/**
 * @file
 * @ingroup Zend_Controller_Response
 * @brief Implementation of Zend\\Controller\\Response\\Exception.
 */

#include "php_zf1.h"
#include "exception.h"
#include "exception_arginfo.h"

/** @brief Class entry for Zend\\Controller\\Response\\Exception. */
zend_class_entry *zf1_zend_controller_response_exception_ce = NULL;

/**
 * @brief Module initialization for Zend\\Controller\\Response\\Exception.
 *
 * Registers the exception class inheriting from Zend\\Controller\\Exception.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Controller_Response_Exception)
{
	(void)type;
	(void)module_number;

	zf1_zend_controller_response_exception_ce =
	    register_class_Zend_Controller_Response_Exception(zf1_zend_controller_exception_ce);

	if (zf1_zend_controller_response_exception_ce == NULL) {
		return FAILURE;
	}

	return SUCCESS;
}

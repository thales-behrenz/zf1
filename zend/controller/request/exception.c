/**
 * @file
 * @ingroup Zend_Controller_Request
 * @brief Implementation of Zend\\Controller\\Request\\Exception.
 */

#include "php_zf1.h"
#include "exception.h"
#include "exception_arginfo.h"

/** @brief Class entry for Zend\\Controller\\Request\\Exception. */
zend_class_entry *zf1_zend_controller_request_exception_ce = NULL;

/**
 * @brief Module initialization for Zend\\Controller\\Request\\Exception.
 *
 * Registers the exception class inheriting from Zend\\Controller\\Exception.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Controller_Request_Exception)
{
	(void)type;
	(void)module_number;

	zf1_zend_controller_request_exception_ce =
	    register_class_Zend_Controller_Request_Exception(zf1_zend_controller_exception_ce);

	if (zf1_zend_controller_request_exception_ce == NULL) {
		return FAILURE;
	}

	return SUCCESS;
}

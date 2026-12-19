/**
 * @file
 * @ingroup Zend_Controller_Dispatcher
 * @brief Implementation of Zend\\Controller\\Dispatcher\\Exception.
 */

#include "php_zf1.h"
#include "exception.h"
#include "exception_arginfo.h"

/** @brief Class entry for Zend\\Controller\\Dispatcher\\Exception. */
zend_class_entry *zf1_zend_controller_dispatcher_exception_ce = NULL;

/**
 * @brief Module initialization for Zend\\Controller\\Dispatcher\\Exception.
 *
 * Registers the exception class inheriting from Zend\\Controller\\Exception.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Controller_Dispatcher_Exception)
{
	(void)type;
	(void)module_number;

	zf1_zend_controller_dispatcher_exception_ce =
	    register_class_Zend_Controller_Dispatcher_Exception(zf1_zend_controller_exception_ce);

	if (zf1_zend_controller_dispatcher_exception_ce == NULL) {
		return FAILURE;
	}

	return SUCCESS;
}

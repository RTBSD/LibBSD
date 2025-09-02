/*
 * This file is @generated automatically.
 * Do not modify anything in here by hand.
 *
 * Created from source file
 *   sys/dev/usb/usb_if.m
 * with
 *   makeobjops.awk
 *
 * See the source file for legal information
 */

#define LIBBSD_FREEBSD
#ifdef FDT
#define LIBBSD_FREEBSD_FDT
#endif
#ifdef DEV_ACPI
#define LIBBSD_FREEBSD_ACPI
#endif
#define LIBBSD_FREEBSD_USB
#include <bsd_compat.h>

struct kobjop_desc usb_handle_request_desc = {
        0, { &usb_handle_request_desc, (kobjop_t)kobj_error_method }
};

struct kobjop_desc usb_take_controller_desc = {
        0, { &usb_take_controller_desc, (kobjop_t)kobj_error_method }
};
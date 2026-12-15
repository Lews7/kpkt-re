#ifndef KPKT_TYPES_H
#define KPKT_TYPES_H

#include <stdint.h>
#include <stdbool.h>
#include <windows.h>

typedef uint8_t   u8;
typedef uint16_t  u16;
typedef uint32_t  u32;
typedef uint64_t  u64;
typedef int8_t    i8;
typedef int16_t   i16;
typedef int32_t   i32;
typedef int64_t   i64;

typedef void (*fn_ptr)(void);

/*
 * Themida VM dispatch stub placeholder.
 * In the original binary, calls through patterns like
 *   (*(code *)0x894c60246c894c28)(...)
 * are Themida VM bytecode handlers that wrap real Win32 API calls.
 * They are marked here as VM_CALL(api_name) in comments.
 */
#define VM_CALL(api)  /* Themida VM stub → api */

#endif

/*
 * rtwtypes.h
 *
 * Trial License - for use to evaluate programs for possible purchase as
 * an end-user only.
 *
 * Code generation for model "ang_speed_pid".
 *
 * Model version              : 13.33
 * Simulink Coder version : 25.2 (R2025b) 28-Jul-2025
 * C source code generated on : Fri May  1 13:44:27 2026
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTWTYPES_H
#define RTWTYPES_H

/* --- Tipos de datos estándar de Simulink Coder mapeados para STM32 --- */
#ifndef INT8_T
typedef signed char int8_T;
#endif

#ifndef UINT8_T
typedef unsigned char uint8_T;
#endif

#ifndef INT16_T
typedef short int16_T;
#endif

#ifndef UINT16_T
typedef unsigned short uint16_T;
#endif

#ifndef INT32_T
typedef int int32_T;
#endif

#ifndef UINT32_T
typedef unsigned int uint32_T;
#endif

#ifndef CHAR_T
typedef char char_T;
#endif

#ifndef BYTE_T
typedef unsigned char byte_T;
#endif

#ifndef REAL_T
/* Simulink mapea real_T como double por defecto en GRT */
typedef double real_T;
#endif

#ifndef TIME_T
typedef double time_T;
#endif

#ifndef BOOLEAN_T
typedef unsigned char boolean_T;
#endif

#ifndef POINTER_T
#define POINTER_T
typedef void * pointer_T;
#endif

/* Logical type definitions */
#if (!defined(__cplusplus))
#ifndef false
#define false                          (0U)
#endif

#ifndef true
#define true                           (1U)
#endif
#endif

#ifndef RTWLOGINFO_T
#define RTWLOGINFO_T
typedef void RTWLogInfo;
#endif

#endif                                 /* RTWTYPES_H */

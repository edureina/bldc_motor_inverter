/*
 * ang_speed_pid.h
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

#ifndef ang_speed_pid_h_
#define ang_speed_pid_h_
#ifndef ang_speed_pid_COMMON_INCLUDES_
#define ang_speed_pid_COMMON_INCLUDES_
#include "rtwtypes.h"
//#include "rtw_continuous.h"
//#include "rtw_solver.h"
//#include "rt_logging.h"
//#include "rt_nonfinite.h"
#include "math.h"
#endif                                 /* ang_speed_pid_COMMON_INCLUDES_ */

#include "ang_speed_pid_types.h"
#include <float.h>
#include <string.h>
#include <stddef.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetFinalTime
#define rtmGetFinalTime(rtm)           ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetRTWLogInfo
#define rtmGetRTWLogInfo(rtm)          ((rtm)->rtwLogInfo)
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   ((rtm)->Timing.taskTime0)
#endif

#ifndef rtmGetTFinal
#define rtmGetTFinal(rtm)              ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                (&(rtm)->Timing.taskTime0)
#endif

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T Integrator_DSTATE;            /* '<S37>/Integrator' */
  real_T Filter_DSTATE;                /* '<S32>/Filter' */
} DW_ang_speed_pid_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T ang_speed_error;              /* '<Root>/ang_speed_error' */
} ExtU_ang_speed_pid_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T ang_speed_duty_cycle;         /* '<Root>/ang_speed_duty_cycle' */
} ExtY_ang_speed_pid_T;

/* Parameters (default storage) */
struct P_ang_speed_pid_T_ {
  real_T PIDVoltage_D;                 /* Mask Parameter: PIDVoltage_D
                                        * Referenced by: '<S30>/Derivative Gain'
                                        */
  real_T PIDVoltage_I;                 /* Mask Parameter: PIDVoltage_I
                                        * Referenced by: '<S34>/Integral Gain'
                                        */
  real_T PIDVoltage_InitialConditionForF;
                              /* Mask Parameter: PIDVoltage_InitialConditionForF
                               * Referenced by: '<S32>/Filter'
                               */
  real_T PIDVoltage_InitialConditionForI;
                              /* Mask Parameter: PIDVoltage_InitialConditionForI
                               * Referenced by: '<S37>/Integrator'
                               */
  real_T PIDVoltage_N;                 /* Mask Parameter: PIDVoltage_N
                                        * Referenced by: '<S40>/Filter Coefficient'
                                        */
  real_T PIDVoltage_P;                 /* Mask Parameter: PIDVoltage_P
                                        * Referenced by: '<S42>/Proportional Gain'
                                        */
  real_T Integrator_gainval;           /* Computed Parameter: Integrator_gainval
                                        * Referenced by: '<S37>/Integrator'
                                        */
  real_T Filter_gainval;               /* Computed Parameter: Filter_gainval
                                        * Referenced by: '<S32>/Filter'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_ang_speed_pid_T {
  const char_T *errorStatus;
  RTWLogInfo *rtwLogInfo;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    time_T taskTime0;
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    time_T tFinal;
    boolean_T stopRequestedFlag;
  } Timing;
};

/* Block parameters (default storage) */
extern P_ang_speed_pid_T ang_speed_pid_P;

/* Block states (default storage) */
extern DW_ang_speed_pid_T ang_speed_pid_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_ang_speed_pid_T ang_speed_pid_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_ang_speed_pid_T ang_speed_pid_Y;

/* Model entry point functions */
extern void ang_speed_pid_initialize(void);
extern void ang_speed_pid_step(void);
extern void ang_speed_pid_terminate(void);

/* Real-time Model object */
extern RT_MODEL_ang_speed_pid_T *const ang_speed_pid_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Note that this particular code originates from a subsystem build,
 * and has its own system numbers different from the parent model.
 * Refer to the system hierarchy for this subsystem below, and use the
 * MATLAB hilite_system command to trace the generated code back
 * to the parent model.  For example,
 *
 * hilite_system('BLDC_PID_genCode/ang_speed_pid')    - opens subsystem BLDC_PID_genCode/ang_speed_pid
 * hilite_system('BLDC_PID_genCode/ang_speed_pid/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'BLDC_PID_genCode'
 * '<S1>'   : 'BLDC_PID_genCode/ang_speed_pid'
 * '<S2>'   : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage'
 * '<S3>'   : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Anti-windup'
 * '<S4>'   : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/D Gain'
 * '<S5>'   : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/External Derivative'
 * '<S6>'   : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Filter'
 * '<S7>'   : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Filter ICs'
 * '<S8>'   : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/I Gain'
 * '<S9>'   : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Ideal P Gain'
 * '<S10>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Ideal P Gain Fdbk'
 * '<S11>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Integrator'
 * '<S12>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Integrator ICs'
 * '<S13>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/N Copy'
 * '<S14>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/N Gain'
 * '<S15>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/P Copy'
 * '<S16>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Parallel P Gain'
 * '<S17>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Reset Signal'
 * '<S18>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Saturation'
 * '<S19>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Saturation Fdbk'
 * '<S20>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Sum'
 * '<S21>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Sum Fdbk'
 * '<S22>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Tracking Mode'
 * '<S23>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Tracking Mode Sum'
 * '<S24>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Tsamp - Integral'
 * '<S25>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Tsamp - Ngain'
 * '<S26>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/postSat Signal'
 * '<S27>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/preInt Signal'
 * '<S28>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/preSat Signal'
 * '<S29>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Anti-windup/Passthrough'
 * '<S30>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/D Gain/Internal Parameters'
 * '<S31>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/External Derivative/Error'
 * '<S32>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Filter/Disc. Forward Euler Filter'
 * '<S33>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Filter ICs/Internal IC - Filter'
 * '<S34>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/I Gain/Internal Parameters'
 * '<S35>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Ideal P Gain/Passthrough'
 * '<S36>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Ideal P Gain Fdbk/Disabled'
 * '<S37>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Integrator/Discrete'
 * '<S38>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Integrator ICs/Internal IC'
 * '<S39>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/N Copy/Disabled'
 * '<S40>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/N Gain/Internal Parameters'
 * '<S41>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/P Copy/Disabled'
 * '<S42>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Parallel P Gain/Internal Parameters'
 * '<S43>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Reset Signal/Disabled'
 * '<S44>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Saturation/Passthrough'
 * '<S45>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Saturation Fdbk/Disabled'
 * '<S46>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Sum/Sum_PID'
 * '<S47>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Sum Fdbk/Disabled'
 * '<S48>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Tracking Mode/Disabled'
 * '<S49>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Tracking Mode Sum/Passthrough'
 * '<S50>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Tsamp - Integral/TsSignalSpecification'
 * '<S51>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/Tsamp - Ngain/Passthrough'
 * '<S52>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/postSat Signal/Forward_Path'
 * '<S53>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/preInt Signal/Internal PreInt'
 * '<S54>'  : 'BLDC_PID_genCode/ang_speed_pid/PID - Voltage/preSat Signal/Forward_Path'
 */
#endif                                 /* ang_speed_pid_h_ */

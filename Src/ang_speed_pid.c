/*
 * ang_speed_pid.c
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

#include "ang_speed_pid.h"
#include "rtwtypes.h"
#include "ang_speed_pid_private.h"
#include <string.h>

/* Block states (default storage) */
DW_ang_speed_pid_T ang_speed_pid_DW;

/* External inputs (root inport signals with default storage) */
ExtU_ang_speed_pid_T ang_speed_pid_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_ang_speed_pid_T ang_speed_pid_Y;

/* Real-time model */
static RT_MODEL_ang_speed_pid_T ang_speed_pid_M_;
RT_MODEL_ang_speed_pid_T *const ang_speed_pid_M = &ang_speed_pid_M_;

/* Model step function */
void ang_speed_pid_step(void)
{
  real_T rtb_FilterCoefficient;

  /* Gain: '<S40>/Filter Coefficient' incorporates:
   *  DiscreteIntegrator: '<S32>/Filter'
   *  Gain: '<S30>/Derivative Gain'
   *  Inport: '<Root>/ang_speed_error'
   *  Sum: '<S32>/SumD'
   */
  rtb_FilterCoefficient = (ang_speed_pid_P.PIDVoltage_D *
    ang_speed_pid_U.ang_speed_error - ang_speed_pid_DW.Filter_DSTATE) *
    ang_speed_pid_P.PIDVoltage_N;

  /* Outport: '<Root>/ang_speed_duty_cycle' incorporates:
   *  DiscreteIntegrator: '<S37>/Integrator'
   *  Gain: '<S42>/Proportional Gain'
   *  Inport: '<Root>/ang_speed_error'
   *  Sum: '<S46>/Sum'
   */
  ang_speed_pid_Y.ang_speed_duty_cycle = (ang_speed_pid_P.PIDVoltage_P *
    ang_speed_pid_U.ang_speed_error + ang_speed_pid_DW.Integrator_DSTATE) +
    rtb_FilterCoefficient;

  /* Update for DiscreteIntegrator: '<S37>/Integrator' incorporates:
   *  Gain: '<S34>/Integral Gain'
   *  Inport: '<Root>/ang_speed_error'
   */
  ang_speed_pid_DW.Integrator_DSTATE += ang_speed_pid_P.PIDVoltage_I *
    ang_speed_pid_U.ang_speed_error * ang_speed_pid_P.Integrator_gainval;

  /* Update for DiscreteIntegrator: '<S32>/Filter' */
  ang_speed_pid_DW.Filter_DSTATE += ang_speed_pid_P.Filter_gainval *
    rtb_FilterCoefficient;

  /* Matfile logging */
//  rt_UpdateTXYLogVars(ang_speed_pid_M->rtwLogInfo,
//                      (&ang_speed_pid_M->Timing.taskTime0));

  /* signal main to stop simulation */
  {                                    /* Sample time: [0.0001s, 0.0s] */
    if ((rtmGetTFinal(ang_speed_pid_M)!=-1) &&
        !((rtmGetTFinal(ang_speed_pid_M)-ang_speed_pid_M->Timing.taskTime0) >
          ang_speed_pid_M->Timing.taskTime0 * (DBL_EPSILON))) {
      rtmSetErrorStatus(ang_speed_pid_M, "Simulation finished");
    }
  }

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The absolute time is the multiplication of "clockTick0"
   * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
   * overflow during the application lifespan selected.
   * Timer of this task consists of two 32 bit unsigned integers.
   * The two integers represent the low bits Timing.clockTick0 and the high bits
   * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
   */
  if (!(++ang_speed_pid_M->Timing.clockTick0)) {
    ++ang_speed_pid_M->Timing.clockTickH0;
  }

  ang_speed_pid_M->Timing.taskTime0 = ang_speed_pid_M->Timing.clockTick0 *
    ang_speed_pid_M->Timing.stepSize0 + ang_speed_pid_M->Timing.clockTickH0 *
    ang_speed_pid_M->Timing.stepSize0 * 4294967296.0;
}

/* Model initialize function */
void ang_speed_pid_initialize(void)
{
  /* Registration code */

  /* initialize real-time model */
  (void) memset((void *)ang_speed_pid_M, 0,
                sizeof(RT_MODEL_ang_speed_pid_T));
  rtmSetTFinal(ang_speed_pid_M, 10.0);
  ang_speed_pid_M->Timing.stepSize0 = 0.0001;

  /* Setup for data logging */
//  {
//    static RTWLogInfo rt_DataLoggingInfo;
//    rt_DataLoggingInfo.loggingInterval = (NULL);
//    ang_speed_pid_M->rtwLogInfo = &rt_DataLoggingInfo;
//  }

  /* Setup for data logging */
//  {
//    rtliSetLogXSignalInfo(ang_speed_pid_M->rtwLogInfo, (NULL));
//    rtliSetLogXSignalPtrs(ang_speed_pid_M->rtwLogInfo, (NULL));
//    rtliSetLogT(ang_speed_pid_M->rtwLogInfo, "");
//    rtliSetLogX(ang_speed_pid_M->rtwLogInfo, "");
//    rtliSetLogXFinal(ang_speed_pid_M->rtwLogInfo, "");
//    rtliSetLogVarNameModifier(ang_speed_pid_M->rtwLogInfo, "rt_");
//    rtliSetLogFormat(ang_speed_pid_M->rtwLogInfo, 4);
//    rtliSetLogMaxRows(ang_speed_pid_M->rtwLogInfo, 0);
//    rtliSetLogDecimation(ang_speed_pid_M->rtwLogInfo, 1);
//    rtliSetLogY(ang_speed_pid_M->rtwLogInfo, "");
//    rtliSetLogYSignalInfo(ang_speed_pid_M->rtwLogInfo, (NULL));
//    rtliSetLogYSignalPtrs(ang_speed_pid_M->rtwLogInfo, (NULL));
//  }

  /* states (dwork) */
  (void) memset((void *)&ang_speed_pid_DW, 0,
                sizeof(DW_ang_speed_pid_T));

  /* external inputs */
  ang_speed_pid_U.ang_speed_error = 0.0;

  /* external outputs */
  ang_speed_pid_Y.ang_speed_duty_cycle = 0.0;

  /* Matfile logging */
//  rt_StartDataLoggingWithStartTime(ang_speed_pid_M->rtwLogInfo, 0.0,
//    rtmGetTFinal(ang_speed_pid_M), ang_speed_pid_M->Timing.stepSize0,
//    (&rtmGetErrorStatus(ang_speed_pid_M)));

  /* InitializeConditions for DiscreteIntegrator: '<S37>/Integrator' */
  ang_speed_pid_DW.Integrator_DSTATE =
    ang_speed_pid_P.PIDVoltage_InitialConditionForI;

  /* InitializeConditions for DiscreteIntegrator: '<S32>/Filter' */
  ang_speed_pid_DW.Filter_DSTATE =
    ang_speed_pid_P.PIDVoltage_InitialConditionForF;
}

/* Model terminate function */
void ang_speed_pid_terminate(void)
{
  /* (no terminate code required) */
}

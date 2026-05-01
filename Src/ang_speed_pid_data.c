/*
 * ang_speed_pid_data.c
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

/* Block parameters (default storage) */
P_ang_speed_pid_T ang_speed_pid_P = {
  /* Mask Parameter: PIDVoltage_D
   * Referenced by: '<S30>/Derivative Gain'
   */
  0.0,

  /* Mask Parameter: PIDVoltage_I
   * Referenced by: '<S34>/Integral Gain'
   */
  1.0,

  /* Mask Parameter: PIDVoltage_InitialConditionForF
   * Referenced by: '<S32>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDVoltage_InitialConditionForI
   * Referenced by: '<S37>/Integrator'
   */
  0.0,

  /* Mask Parameter: PIDVoltage_N
   * Referenced by: '<S40>/Filter Coefficient'
   */
  100.0,

  /* Mask Parameter: PIDVoltage_P
   * Referenced by: '<S42>/Proportional Gain'
   */
  1.0,

  /* Computed Parameter: Integrator_gainval
   * Referenced by: '<S37>/Integrator'
   */
  0.0001,

  /* Computed Parameter: Filter_gainval
   * Referenced by: '<S32>/Filter'
   */
  0.0001
};

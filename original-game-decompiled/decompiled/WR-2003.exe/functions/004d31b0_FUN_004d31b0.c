
/* ==== FUN_004d31b0 @ 004d31b0 ==== 
 * signature: undefined FUN_004d31b0(void)
 * body: 004d31b0-004d3225
 */

undefined4 FUN_004d31b0(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    FUN_00477f50(s_LEFT_FRONT_00645998);
    return param_1;
  case 1:
    FUN_00477f50(s_RIGHT_FRONT_00645928);
    return param_1;
  case 2:
    FUN_00477f50(s_LEFT_REAR_00645960);
    return param_1;
  case 3:
    FUN_00477f50(s_RIGHT_REAR_006458f0);
    return param_1;
  default:
    FUN_00477f50(s_NO_WHEEL_006459a4);
    return param_1;
  }
}



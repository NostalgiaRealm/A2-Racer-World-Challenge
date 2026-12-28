
/* ==== FUN_0053d3a0 @ 0053d3a0 ==== 
 * signature: undefined FUN_0053d3a0(void)
 * body: 0053d3a0-0053d400
 */

undefined4 * __fastcall FUN_0053d3a0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_VehicleDetectionPhantomObject_0062b2f8);
  FUN_004a17b0(&local_4);
  FUN_00475e70();
  param_1[0xc] = 0;
  FUN_00475d20(&DAT_00654ebc);
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((int)param_1 + 0x39) = 0;
  *(undefined2 *)((int)param_1 + 0x3d) = 0;
  *(undefined2 *)((int)param_1 + 0x3f) = 0;
  FUN_00475d20(s_TimeTrial_0062bd0c);
  *param_1 = &PTR_FUN_0061079c;
  return param_1;
}



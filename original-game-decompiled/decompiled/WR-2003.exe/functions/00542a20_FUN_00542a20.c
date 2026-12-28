
/* ==== FUN_00542a20 @ 00542a20 ==== 
 * signature: undefined FUN_00542a20(void)
 * body: 00542a20-00542a80
 */

undefined4 * __fastcall FUN_00542a20(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_VehicleDetectionPhantomObject_00639324);
  FUN_004a3c70(&local_4);
  FUN_004780a0();
  param_1[0xc] = 0;
  FUN_00477f50(&DAT_006633a4);
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((int)param_1 + 0x39) = 0;
  *(undefined2 *)((int)param_1 + 0x3d) = 0;
  *(undefined2 *)((int)param_1 + 0x3f) = 0;
  FUN_00477f50(s_TimeTrial_00639d78);
  *param_1 = &PTR_FUN_0061c6cc;
  return param_1;
}



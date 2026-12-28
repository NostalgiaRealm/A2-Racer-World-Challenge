
/* ==== FUN_004174f0 @ 004174f0 ==== 
 * signature: undefined FUN_004174f0(void)
 * body: 004174f0-00417554
 */

undefined4 * __thiscall FUN_004174f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_AppStateMenuBootDemo_0063b18c);
  FUN_0051bf9f(&local_4,param_2);
  FUN_004780a0();
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *param_1 = &PTR_FUN_00614dec;
  return param_1;
}



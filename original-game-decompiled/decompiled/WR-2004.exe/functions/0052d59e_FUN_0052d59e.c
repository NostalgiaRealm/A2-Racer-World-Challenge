
/* ==== FUN_0052d59e @ 0052d59e ==== 
 * signature: undefined FUN_0052d59e(void)
 * body: 0052d59e-0052d6b0
 */

undefined4 * __thiscall FUN_0052d59e(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_ScrSelectCar_nif_0063cc30);
  FUN_00475d20(PTR_s_WinSelectCar_0063cc18);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_0041b5b0(0);
  FUN_004bdac0();
  FUN_00401000(param_1 + 0x24,4,0x1f,FUN_00537200);
  FUN_00401000(param_1 + 0x43,4,4,FUN_00537220);
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  param_1[0x5b] = 0xffffffff;
  param_1[0x5c] = 0xffffffff;
  *param_1 = &PTR_FUN_006101b4;
  return param_1;
}



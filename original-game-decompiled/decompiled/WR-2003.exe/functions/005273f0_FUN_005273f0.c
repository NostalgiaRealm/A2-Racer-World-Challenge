
/* ==== FUN_005273f0 @ 005273f0 ==== 
 * signature: undefined FUN_005273f0(void)
 * body: 005273f0-0052749b
 */

undefined4 * __thiscall FUN_005273f0(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_ScrUnlock_nif_0064adb4);
  FUN_00477f50(PTR_s_WinChampionshipUnlock_0064adb0);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  *param_1 = &PTR_FUN_0061bac8;
  return param_1;
}



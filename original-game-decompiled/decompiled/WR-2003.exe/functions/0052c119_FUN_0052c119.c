
/* ==== FUN_0052c119 @ 0052c119 ==== 
 * signature: undefined FUN_0052c119(void)
 * body: 0052c119-0052c1b6
 */

undefined4 * __thiscall FUN_0052c119(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_ScrLoadMenu_nif_0064ae04);
  FUN_00477f50(PTR_s_WinLoadMenu_0064ae00);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  *param_1 = &PTR_FUN_0061be10;
  return param_1;
}



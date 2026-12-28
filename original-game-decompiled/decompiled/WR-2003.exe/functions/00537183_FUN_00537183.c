
/* ==== FUN_00537183 @ 00537183 ==== 
 * signature: undefined FUN_00537183(void)
 * body: 00537183-00537237
 */

undefined4 * __thiscall FUN_00537183(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_ScrLoadSave_nif_0064b03c);
  FUN_00477f50(PTR_s_WinProgress_0064b038);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_0053d5d0();
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *param_1 = &PTR_FUN_0061c3a4;
  return param_1;
}



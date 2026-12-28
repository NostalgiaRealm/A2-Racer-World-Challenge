
/* ==== FUN_00527094 @ 00527094 ==== 
 * signature: undefined FUN_00527094(void)
 * body: 00527094-00527107
 */

undefined4 * __thiscall FUN_00527094(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_PupCompleted_nif_0064adac);
  FUN_00477f50(PTR_s_WinChampionshipCompleted_0064ada8);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  FUN_004685c0();
  *param_1 = &PTR_FUN_0061ba74;
  return param_1;
}



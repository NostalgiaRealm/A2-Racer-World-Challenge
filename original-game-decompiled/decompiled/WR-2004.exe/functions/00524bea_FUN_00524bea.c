
/* ==== FUN_00524bea @ 00524bea ==== 
 * signature: undefined FUN_00524bea(void)
 * body: 00524bea-00524ca4
 */

undefined4 * __thiscall FUN_00524bea(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(PTR_s_EdtSelectionName_nif_0063c9b4);
  FUN_00475d20(PTR_s_WinInputName_0063c998);
  FUN_00517a92(param_2,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0xffffffff;
  FUN_00475d20(&DAT_00657e96);
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  FUN_004668a0();
  *param_1 = &PTR_FUN_0060fce4;
  return param_1;
}



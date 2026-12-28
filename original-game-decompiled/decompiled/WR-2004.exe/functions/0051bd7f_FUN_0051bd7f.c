
/* ==== FUN_0051bd7f @ 0051bd7f ==== 
 * signature: undefined FUN_0051bd7f(void)
 * body: 0051bd7f-0051bf1b
 */

undefined4 * __thiscall FUN_0051bd7f(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00475d20(s_SimpleMenuState_0063d11c);
  FUN_004ffc20(local_8,param_3);
  FUN_00475e70();
  FUN_00538a60(0);
  FUN_00538a60(0);
  param_1[10] = 0;
  FUN_00538a60(0);
  FUN_004bf0d0(0);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0x3f) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 1;
  FUN_00475e60(param_2);
  FUN_00475d20(s_ComicShad_0063d12c);
  FUN_00475d20(s_menu_tga_0063d138);
  FUN_00487760(0);
  FUN_00538360();
  FUN_00538360();
  param_1[0x43] = 0;
  FUN_00538a60(0);
  *param_1 = &PTR_FUN_0060f928;
  uVar1 = FUN_00534390();
  FUN_00475330(local_c,s_Build_Description___s_0063d144,uVar1);
  uVar1 = FUN_004a6880();
  FUN_0047e240(uVar1);
  FUN_00475e70();
  FUN_00475330(local_10,s_Build_Date___Time___s__s_0063d174,s_Apr_28_2004_0063d168,
               s_10_06_04_0063d15c);
  uVar1 = FUN_004a6880();
  FUN_0047e240(uVar1);
  FUN_00475e70();
  return param_1;
}



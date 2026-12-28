
/* ==== FUN_00520a04 @ 00520a04 ==== 
 * signature: undefined FUN_00520a04(void)
 * body: 00520a04-00520ba0
 */

undefined4 * __thiscall FUN_00520a04(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(s_SimpleMenuState_0064b690);
  FUN_00504700(local_8,param_3);
  FUN_004780a0();
  FUN_0053dbd0(0);
  FUN_0053dbd0(0);
  param_1[10] = 0;
  FUN_0053dbd0(0);
  FUN_004fbce0(0);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0x3f) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 1;
  FUN_00478090(param_2);
  FUN_00477f50(s_ComicShad_0064b6a0);
  FUN_00477f50(s_menu_tga_0064b6ac);
  FUN_00489770(0);
  FUN_0053d5d0();
  FUN_0053d5d0();
  param_1[0x43] = 0;
  FUN_0053dbd0(0);
  *param_1 = &PTR_FUN_0061b8d4;
  uVar1 = FUN_00539120();
  FUN_004774b0(local_c,s_Build_Description___s_0064b6b8,uVar1);
  uVar1 = FUN_004a8f30();
  FUN_00480230(uVar1);
  FUN_004780a0();
  FUN_004774b0(local_10,s_Build_Date___Time___s__s_0064b6e8,s_May_27_2003_0064b6dc,
               s_13_40_55_0064b6d0);
  uVar1 = FUN_004a8f30();
  FUN_00480230(uVar1);
  FUN_004780a0();
  return param_1;
}



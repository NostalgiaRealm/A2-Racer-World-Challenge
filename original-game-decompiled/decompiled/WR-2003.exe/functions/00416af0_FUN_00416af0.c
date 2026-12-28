
/* ==== FUN_00416af0 @ 00416af0 ==== 
 * signature: undefined FUN_00416af0(void)
 * body: 00416af0-00416b6a
 */

void __fastcall FUN_00416af0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  thunk_FUN_004825b0();
  FUN_00481f60();
  FUN_00479ef0(PTR_DAT_00638c90);
  uVar1 = FUN_0047b190(PTR_s_Menu_Mode_00638c98,*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = FUN_0047b190(PTR_s_Game_Mode_00638c9c,*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  iVar2 = thunk_FUN_004825b0();
  *(undefined4 *)(iVar2 + 0x110c) = *(undefined4 *)(param_1 + 0x24);
  iVar2 = thunk_FUN_004825b0();
  *(undefined4 *)(iVar2 + 0x1110) = *(undefined4 *)(param_1 + 0x28);
  FUN_00416c90(0);
  return;
}



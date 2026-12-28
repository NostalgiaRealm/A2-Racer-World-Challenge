
/* ==== FUN_004167c0 @ 004167c0 ==== 
 * signature: undefined FUN_004167c0(void)
 * body: 004167c0-00416830
 */

void __fastcall FUN_004167c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  thunk_FUN_00480530();
  FUN_0047ff00();
  FUN_00477bd0(PTR_DAT_0062ac90);
  uVar1 = FUN_00478e30(PTR_s_Menu_Mode_0062ac98,*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = FUN_00478e30(PTR_s_Game_Mode_0062ac9c,*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  iVar2 = thunk_FUN_00480530();
  *(undefined4 *)(iVar2 + 0xfec) = *(undefined4 *)(param_1 + 0x24);
  iVar2 = thunk_FUN_00480530();
  *(undefined4 *)(iVar2 + 0xff0) = *(undefined4 *)(param_1 + 0x28);
  FUN_00416960(0);
  return;
}



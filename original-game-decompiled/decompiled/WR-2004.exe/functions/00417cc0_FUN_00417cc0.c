
/* ==== FUN_00417cc0 @ 00417cc0 ==== 
 * signature: undefined FUN_00417cc0(void)
 * body: 00417cc0-0041803d
 */

void FUN_00417cc0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  ushort local_8;
  ushort uStack_6;
  
  FUN_004bdac0();
  thunk_FUN_00480530();
  FUN_00502950();
  iVar1 = thunk_FUN_00480530();
  FUN_005027f0(1,*(undefined4 *)(iVar1 + 0x4b8));
  iVar1 = thunk_FUN_00480530();
  FUN_005027f0(0,*(undefined4 *)(iVar1 + 0x4bc));
  FUN_00475d20(s_Sound_0062bab4);
  FUN_00475d20(s_SoundMenu_ini_0062ba8c);
  piVar2 = (int *)FUN_00501c70(&local_10,local_18,local_14);
  local_1c = *piVar2;
  if (local_1c != 0) {
    *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
  }
  uVar4 = CONCAT22(uStack_6,local_8);
  if ((uint)uStack_6 < local_8 + 1) {
    uVar3 = FUN_0050ae50(local_8 + 1);
    FUN_0041bba0(uVar3);
    uVar4 = CONCAT22(uStack_6,local_8);
  }
  if (local_c + (uVar4 & 0xffff) * 4 != 0) {
    FUN_004bf620(&local_1c);
  }
  local_8 = local_8 + 1;
  if ((local_1c != 0) &&
     (iVar1 = *(int *)(local_1c + 4) + -1, *(int *)(local_1c + 4) = iVar1, iVar1 == 0)) {
    FUN_00401e00();
  }
  if ((local_10 != 0) &&
     (iVar1 = *(int *)(local_10 + 4) + -1, *(int *)(local_10 + 4) = iVar1, iVar1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_Sound_0062bab4);
  FUN_00475d20(s_SoundMusic_ini_0062d118);
  piVar2 = (int *)FUN_00501c70(&local_10,local_14,local_18);
  local_1c = *piVar2;
  if (local_1c != 0) {
    *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
  }
  uVar4 = CONCAT22(uStack_6,local_8);
  if ((uint)uStack_6 < local_8 + 1) {
    uVar3 = FUN_0050ae50(local_8 + 1);
    FUN_0041bba0(uVar3);
    uVar4 = CONCAT22(uStack_6,local_8);
  }
  if (local_c + (uVar4 & 0xffff) * 4 != 0) {
    FUN_004bf620(&local_1c);
  }
  local_8 = local_8 + 1;
  if ((local_1c != 0) &&
     (iVar1 = *(int *)(local_1c + 4) + -1, *(int *)(local_1c + 4) = iVar1, iVar1 == 0)) {
    FUN_00401e00();
  }
  if ((local_10 != 0) &&
     (iVar1 = *(int *)(local_10 + 4) + -1, *(int *)(local_10 + 4) = iVar1, iVar1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_Sound_0062bab4);
  FUN_005028e0(&local_c,local_14);
  FUN_00475e70();
  FUN_0041b060(0);
  FUN_00475d20(s_SoundLanguage_0062ba68);
  FUN_00475d20(s_MenuVoices_ini_0062ba58);
  piVar2 = (int *)FUN_00501c70(&local_10,local_14,local_18);
  local_1c = *piVar2;
  if (local_1c != 0) {
    *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
  }
  uVar4 = CONCAT22(uStack_6,local_8);
  if ((uint)uStack_6 < local_8 + 1) {
    uVar3 = FUN_0050ae50(local_8 + 1);
    FUN_0041bba0(uVar3);
    uVar4 = (uint)local_8;
  }
  if (local_c + (uVar4 & 0xffff) * 4 != 0) {
    FUN_004bf620(&local_1c);
  }
  local_8 = local_8 + 1;
  if ((local_1c != 0) &&
     (iVar1 = *(int *)(local_1c + 4) + -1, *(int *)(local_1c + 4) = iVar1, iVar1 == 0)) {
    FUN_00401e00();
  }
  if (local_10 != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_SoundLanguage_0062ba68);
  FUN_005028e0(&local_c,local_14);
  FUN_00475e70();
  FUN_0041b060(0);
  FUN_0041b060(1);
  return;
}



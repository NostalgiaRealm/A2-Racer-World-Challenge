
/* ==== FUN_00403d80 @ 00403d80 ==== 
 * signature: undefined FUN_00403d80(void)
 * body: 00403d80-004042cb
 */

void FUN_00403d80(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  ushort local_8;
  ushort uStack_6;
  
  FUN_004dcef0();
  thunk_FUN_004825b0();
  iVar1 = thunk_FUN_004825b0();
  if (*(char *)(iVar1 + 0x440) == '\0') {
    FUN_00477f50(s_Sound_00639b14);
    FUN_00477f50(s_SoundMenu_ini_00639aec);
    piVar2 = (int *)FUN_005067e0(&local_10,&local_14,local_18);
    local_1c = *piVar2;
    if (local_1c != 0) {
      *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
    }
    uVar4 = CONCAT22(uStack_6,local_8);
    if ((uint)uStack_6 < local_8 + 1) {
      uVar3 = FUN_00558420(local_8 + 1);
      FUN_0041c1a0(uVar3);
      uVar4 = CONCAT22(uStack_6,local_8);
    }
    if (local_c + (uVar4 & 0xffff) * 4 != 0) {
      FUN_0050fda0(&local_1c);
    }
    local_8 = local_8 + 1;
    if (local_1c != 0) {
      FUN_00401e50();
    }
    if (local_10 != 0) {
      FUN_00401e50();
    }
    FUN_004780a0();
    FUN_004780a0();
    FUN_00477f50(s_Sound_00639b14);
    FUN_00477f50(s_SoundEffects_ini_00639ad8);
    piVar2 = (int *)FUN_005067e0(&local_10,&local_14,local_18);
    local_1c = *piVar2;
    if (local_1c != 0) {
      *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
    }
    uVar4 = CONCAT22(uStack_6,local_8);
    if ((uint)uStack_6 < local_8 + 1) {
      uVar3 = FUN_00558420(local_8 + 1);
      FUN_0041c1a0(uVar3);
      uVar4 = CONCAT22(uStack_6,local_8);
    }
    if (local_c + (uVar4 & 0xffff) * 4 != 0) {
      FUN_0050fda0(&local_1c);
    }
    local_8 = local_8 + 1;
    if (local_1c != 0) {
      FUN_00401e50();
    }
    if (local_10 != 0) {
      FUN_00401e50();
    }
    FUN_004780a0();
    FUN_004780a0();
    piVar2 = (int *)FUN_00507b80(&local_10,0);
    local_1c = *piVar2;
    if (local_1c != 0) {
      *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
    }
    uVar4 = CONCAT22(uStack_6,local_8);
    if ((uint)uStack_6 < local_8 + 1) {
      uVar3 = FUN_00558420(local_8 + 1);
      FUN_0041c1a0(uVar3);
      uVar4 = CONCAT22(uStack_6,local_8);
    }
    if (local_c + (uVar4 & 0xffff) * 4 != 0) {
      FUN_0050fda0(&local_1c);
    }
    local_8 = local_8 + 1;
    if (local_1c != 0) {
      FUN_00401e50();
    }
    if (local_10 != 0) {
      FUN_00401e50();
    }
    FUN_00477f50(s_Sound_00639b14);
    FUN_00507490(&local_c,&local_14);
    FUN_004780a0();
    FUN_0041b600(0);
    FUN_00477f50(s_SoundLanguage_00639ac8);
    FUN_00477f50(s_MenuVoices_ini_00639ab8);
    piVar2 = (int *)FUN_005067e0(&local_10,local_18,&local_1c);
    local_14 = *piVar2;
    if (local_14 != 0) {
      *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 1;
    }
    uVar4 = CONCAT22(uStack_6,local_8);
    if ((uint)uStack_6 < local_8 + 1) {
      uVar3 = FUN_00558420(local_8 + 1);
      FUN_0041c1a0(uVar3);
      uVar4 = (uint)local_8;
    }
    if (local_c + (uVar4 & 0xffff) * 4 != 0) {
      FUN_0050fda0(&local_14);
    }
    local_8 = local_8 + 1;
    FUN_0041bad0();
    FUN_0041bad0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_00477f50(s_SoundLanguage_00639ac8);
    FUN_00507490(&local_c,&local_14);
  }
  else {
    FUN_00477f50(s_Sound_00639b14);
    FUN_00477f50(s_SoundEffectsMute_ini_00639afc);
    piVar2 = (int *)FUN_005067e0(&local_10,local_18,&local_14);
    local_1c = *piVar2;
    if (local_1c != 0) {
      *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
    }
    uVar4 = CONCAT22(uStack_6,local_8);
    if ((uint)uStack_6 < local_8 + 1) {
      uVar3 = FUN_00558420(local_8 + 1);
      FUN_0041c1a0(uVar3);
      uVar4 = CONCAT22(uStack_6,local_8);
    }
    if (local_c + (uVar4 & 0xffff) * 4 != 0) {
      FUN_0050fda0(&local_1c);
    }
    local_8 = local_8 + 1;
    if ((local_1c != 0) &&
       (iVar1 = *(int *)(local_1c + 4) + -1, *(int *)(local_1c + 4) = iVar1, iVar1 == 0)) {
      FUN_004f4230();
    }
    if ((local_10 != 0) &&
       (iVar1 = *(int *)(local_10 + 4) + -1, *(int *)(local_10 + 4) = iVar1, iVar1 == 0)) {
      FUN_004f4230();
    }
    FUN_004780a0();
    FUN_004780a0();
    piVar2 = (int *)FUN_00507b80(&local_10,0);
    local_1c = *piVar2;
    if (local_1c != 0) {
      *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
    }
    uVar4 = CONCAT22(uStack_6,local_8);
    if ((uint)uStack_6 < local_8 + 1) {
      uVar3 = FUN_00558420(local_8 + 1);
      FUN_0041c1a0(uVar3);
      uVar4 = (uint)local_8;
    }
    if (local_c + (uVar4 & 0xffff) * 4 != 0) {
      FUN_0050fda0(&local_1c);
    }
    local_8 = local_8 + 1;
    if ((local_1c != 0) &&
       (iVar1 = *(int *)(local_1c + 4) + -1, *(int *)(local_1c + 4) = iVar1, iVar1 == 0)) {
      FUN_004f4230();
    }
    if (local_10 != 0) {
      FUN_00401e50();
    }
    FUN_00477f50(s_Sound_00639b14);
    FUN_00507490(&local_c,&local_14);
  }
  FUN_004780a0();
  FUN_0041b600(0);
  FUN_0041b600(1);
  return;
}



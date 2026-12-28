
/* ==== FUN_00471ae0 @ 00471ae0 ==== 
 * signature: undefined FUN_00471ae0(void)
 * body: 00471ae0-00471d75
 */

void __fastcall FUN_00471ae0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *piVar4;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar5;
  undefined4 extraout_ECX_06;
  int local_4;
  
  local_4 = param_1;
  FUN_00474b20();
  if (*(int *)(param_1 + 0x94) != 0) {
    uVar5 = extraout_ECX;
    FUN_0041b670(*(int *)(param_1 + 0x94));
    FUN_0041b6b0(uVar5);
  }
  puVar2 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar2 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar2[6] = 3;
  }
  FUN_00407c60(1,0);
  FUN_00407c60(1,1);
  uVar5 = extraout_ECX_00;
  FUN_0041b670(puVar2);
  FUN_0041b6b0(uVar5);
  iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x1420);
  *(undefined4 *)(iVar1 + 0x18) = 2;
  if (*(char *)(param_1 + 0xc) == '\0') {
    local_4 = **(int **)(iVar1 + 0x24);
    piVar4 = extraout_ECX_01;
    if (local_4 == 0) {
      iVar3 = FUN_00423d90(0x18);
      if (iVar3 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_00471d80();
      }
      FUN_0045ba20(0,&local_4);
      piVar4 = extraout_ECX_03;
    }
    *(undefined4 *)(local_4 + 0xc) = 0;
  }
  else {
    piVar4 = *(int **)(iVar1 + 0x24);
    local_4 = *piVar4;
    if (local_4 == 0) {
      iVar3 = FUN_00423d90(0x18);
      if (iVar3 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_00471d80();
      }
      FUN_0045ba20(0,&local_4);
      piVar4 = extraout_ECX_02;
    }
    *(undefined4 *)(local_4 + 0xc) = 1;
  }
  FUN_0041b670(iVar1);
  FUN_0041b6b0(piVar4);
  puVar2 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    uVar5 = extraout_ECX_04;
  }
  else {
    FUN_00407c90();
    *puVar2 = &PTR_FUN_006148a0;
    puVar2[6] = 0;
    puVar2[7] = 1;
    uVar5 = extraout_ECX_05;
  }
  if (*(char *)(param_1 + 0x39) == '\0') {
    puVar2[6] = 0;
  }
  else {
    puVar2[6] = 1;
  }
  puVar2[7] = 0;
  FUN_0041b670(puVar2);
  FUN_0041b6b0(uVar5);
  if ((*(char *)(param_1 + 0x38) == '\0') && (iVar1 = *(int *)(param_1 + 0x90), iVar1 != 0)) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    FUN_0041b6b0(iVar1);
    return;
  }
  puVar2 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar2 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[7] = 1;
  }
  FUN_00407c60(1,9);
  *(undefined1 *)(puVar2 + 6) = 0;
  FUN_00407c30(4,7,10);
  FUN_00407c60(1,0);
  FUN_00407c30(6,0xf,1);
  FUN_00407c30(7,0xf,5);
  uVar5 = extraout_ECX_06;
  FUN_0041b670(puVar2);
  FUN_0041b6b0(uVar5);
  return;
}



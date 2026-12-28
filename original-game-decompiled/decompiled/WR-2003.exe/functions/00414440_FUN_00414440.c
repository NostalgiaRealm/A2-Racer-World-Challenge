
/* ==== FUN_00414440 @ 00414440 ==== 
 * signature: undefined FUN_00414440(void)
 * body: 00414440-00414645
 */

void __thiscall FUN_00414440(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(int *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar2 = FUN_0047bbc0(0xb0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0046d3c0();
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  iVar7 = *(int *)(param_1 + 8);
  if ((iVar7 != 0) && (iVar3 = *(int *)(iVar7 + 4) + -1, *(int *)(iVar7 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  *(int *)(param_1 + 8) = iVar2;
  FUN_0046d970();
  iVar2 = FUN_0047bbc0(0x30);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004135b0();
  }
  FUN_0049dd10(uVar4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar9 = 0;
  thunk_FUN_004825b0(0);
  puVar5 = (undefined4 *)FUN_005066f0(uVar9);
  local_10 = puVar5[1];
  local_c = puVar5[2];
  local_14 = *puVar5;
  local_4 = 0;
  local_8 = uVar4;
  FUN_0049d2b0(&local_14);
  uVar4 = 0;
  thunk_FUN_004825b0(0);
  uVar4 = FUN_005066f0(uVar4);
  FUN_0046ded0(uVar4);
  FUN_00477f50(PTR_DAT_00638c8c);
  FUN_00477f50(PTR_s_ScrLoadGame_nif_00638c88);
  piVar6 = &local_1c;
  puVar5 = &param_2;
  puVar8 = local_18;
  FUN_004825b0(puVar8,puVar5,piVar6);
  FUN_00482570(puVar8,puVar5,piVar6);
  FUN_004780a0();
  FUN_004780a0();
  cVar1 = FUN_0046de80(local_18);
  if (cVar1 == '\0') {
    puVar5 = *(undefined4 **)(param_1 + 8);
    if (((puVar5 != (undefined4 *)0x0) &&
        (iVar2 = puVar5[1], puVar5[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
      (**(code **)*puVar5)(1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_0049d490(&local_14);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  iVar2 = FUN_00414730(&local_14,iVar2);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00401e50();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    piVar6 = (int *)FUN_0047be10(&param_2);
    local_1c = *piVar6;
    if (local_1c != 0) {
      *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
    }
    if ((param_2 != 0) && (iVar2 = *(int *)(param_2 + 8), iVar2 != 0)) {
      iVar7 = FUN_00402130();
      if (iVar7 == 1) {
        FUN_00402110(iVar2);
      }
    }
    FUN_0041bad0();
    iVar2 = local_1c;
    if (local_1c != 0) {
      *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00401e50();
    }
    *(int *)(param_1 + 0xc) = iVar2;
    FUN_0041bad0();
  }
  FUN_004780a0();
  return;
}




/* ==== FUN_004141e0 @ 004141e0 ==== 
 * signature: undefined FUN_004141e0(void)
 * body: 004141e0-004143fd
 */

void __thiscall FUN_004141e0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(int *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar3 = FUN_00479a60(0xb0);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0046b690();
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (iVar4 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  *(int *)(param_1 + 8) = iVar3;
  FUN_0046bc20();
  iVar3 = FUN_00479a60(0x30);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004133e0();
  }
  FUN_0049b5f0(uVar5);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar8 = 0;
  thunk_FUN_00480530(0);
  puVar6 = (undefined4 *)FUN_00501b80(uVar8);
  local_10 = puVar6[1];
  local_c = puVar6[2];
  local_14 = *puVar6;
  local_4 = 0;
  local_8 = uVar5;
  FUN_0049abc0(&local_14);
  uVar5 = 0;
  thunk_FUN_00480530(0);
  uVar5 = FUN_00501b80(uVar5);
  FUN_0046c180(uVar5);
  FUN_00475d20(PTR_DAT_0062ac8c);
  FUN_00475d20(PTR_s_ScrLoadGame_nif_0062ac88);
  piVar9 = &local_1c;
  puVar6 = &param_2;
  puVar7 = local_18;
  FUN_00480530(puVar7,puVar6,piVar9);
  FUN_004804f0(puVar7,puVar6,piVar9);
  FUN_00475e70();
  FUN_00475e70();
  cVar2 = FUN_0046c130(local_18);
  if (cVar2 == '\0') {
    puVar6 = *(undefined4 **)(param_1 + 8);
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar3 = puVar6[1], puVar6[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar6[1] = 0xffffffff;
      (**(code **)*puVar6)(1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_0049ad90(&local_14);
  local_1c = *(int *)(param_1 + 8);
  if (local_1c != 0) {
    *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
  }
  param_2 = FUN_0048b790();
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  FUN_0041bc40(param_2);
  iVar3 = FUN_00471300(&local_14,param_2);
  FUN_0041b5d0();
  FUN_0041b5d0();
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00401e10();
    }
    *(int *)(param_1 + 0xc) = 0;
    FUN_00475e70();
    return;
  }
  uVar5 = FUN_00479ca0(&local_1c);
  FUN_004bf620(uVar5);
  FUN_0053eb80();
  FUN_0041b330(param_2);
  FUN_0041b5d0();
  FUN_00475e70();
  return;
}




/* ==== FUN_0042ea10 @ 0042ea10 ==== 
 * signature: undefined FUN_0042ea10(void)
 * body: 0042ea10-0042eb1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ea10(int param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  int local_14;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(iVar3 + 0x48);
  iVar5 = *(int *)(iVar3 + 0x28);
  if (*(int *)(iVar5 + 0x40) == 0) {
    uVar7 = FUN_00421b30(iVar5);
    *(undefined4 *)(iVar5 + 0x40) = uVar7;
  }
  piVar1 = (int *)(*(int *)(iVar5 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(char *)(iVar5 + 0x78) < '\b') &&
     (**(int **)(iVar5 + 0x40) < *(int *)(*(int *)(iVar5 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  iVar6 = *(int *)(iVar5 + 0x40);
  uVar7 = *(undefined4 *)(iVar3 + 0x44);
  puVar8 = (uint *)(uVar4 & 0xfffffff0) + ((*(uint *)(uVar4 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_10 = puVar8;
  local_c = FUN_0042eb20();
  local_14 = *puVar8 + (int)puVar8;
  *(undefined4 *)(param_1 + 0x28) = 0;
  sVar2 = *(short *)(iVar3 + 0x4e);
  local_8 = uVar7;
  if (sVar2 == 0) {
    FUN_0042da00(iVar5,uVar4,iVar6,&local_14);
  }
  else if (sVar2 == 1) {
    FUN_0042e5e0(iVar5,uVar4,iVar6,&local_14);
  }
  else if (sVar2 == 2) {
    FUN_0042cdb0(uVar4,iVar6,&local_14);
  }
  else {
    _DAT_00000000 = 0;
  }
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + -1;
  return;
}



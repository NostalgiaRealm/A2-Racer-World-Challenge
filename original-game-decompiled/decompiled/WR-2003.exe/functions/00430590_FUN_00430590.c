
/* ==== FUN_00430590 @ 00430590 ==== 
 * signature: undefined FUN_00430590(void)
 * body: 00430590-004306a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430590(int *param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + 0x28);
  local_1c = iVar4;
  if (*(int *)(iVar4 + 0x40) == 0) {
    uVar6 = FUN_004222a0(iVar4);
    *(undefined4 *)(iVar4 + 0x40) = uVar6;
  }
  piVar1 = (int *)(*(int *)(iVar4 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(int *)(iVar4 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(iVar4 + 0x40) < *(int *)(*(int *)(iVar4 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  local_20 = *(int *)(iVar4 + 0x40);
  iVar4 = *param_1;
  uVar5 = *(uint *)(iVar4 + 0x48);
  uVar6 = *(undefined4 *)(iVar4 + 0x44);
  iVar8 = iVar4 + 0x34;
  puVar7 = (uint *)(uVar5 & 0xfffffff0) + ((*(uint *)(uVar5 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_18 = iVar3 + 0x18;
  local_10 = puVar7;
  local_c = FUN_0042f810();
  local_14 = *puVar7 + (int)puVar7;
  sVar2 = *(short *)(iVar4 + 0x4e);
  local_8 = uVar6;
  local_4 = iVar8;
  if (sVar2 == 0) {
    FUN_00442fd0(&local_20,uVar5,&local_14);
  }
  else if (sVar2 == 1) {
    FUN_004436e0(&local_20,uVar5,&local_14);
  }
  else if (sVar2 == 2) {
    FUN_00441c30(&local_20,uVar5,&local_14);
  }
  else {
    _DAT_00000000 = 0;
  }
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + -1;
  *(int *)(local_20 + 4) = *(int *)(local_20 + 4) + -1;
  return;
}



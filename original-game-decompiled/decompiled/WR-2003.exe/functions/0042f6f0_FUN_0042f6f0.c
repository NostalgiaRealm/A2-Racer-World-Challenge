
/* ==== FUN_0042f6f0 @ 0042f6f0 ==== 
 * signature: undefined FUN_0042f6f0(void)
 * body: 0042f6f0-0042f805
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f6f0(int param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  int local_14;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar3 + 0x28);
  uVar5 = *(uint *)(iVar3 + 0x48);
  if (*(int *)(iVar4 + 0x40) == 0) {
    uVar7 = FUN_004222a0(iVar4);
    *(undefined4 *)(iVar4 + 0x40) = uVar7;
  }
  piVar1 = (int *)(*(int *)(iVar4 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(int *)(iVar4 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(iVar4 + 0x40) < *(int *)(*(int *)(iVar4 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  iVar6 = *(int *)(iVar4 + 0x40);
  uVar7 = *(undefined4 *)(iVar3 + 0x44);
  puVar8 = (uint *)(uVar5 & 0xfffffff0) + ((*(uint *)(uVar5 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_10 = puVar8;
  local_c = FUN_0042f810();
  local_14 = *puVar8 + (int)puVar8;
  *(undefined4 *)(param_1 + 0x28) = 0;
  sVar2 = *(short *)(iVar3 + 0x4e);
  local_8 = uVar7;
  if (sVar2 == 0) {
    FUN_0042e670(iVar4,uVar5,iVar6,&local_14);
  }
  else if (sVar2 == 1) {
    FUN_0042f2a0(iVar4,uVar5,iVar6,&local_14);
  }
  else if (sVar2 == 2) {
    FUN_0042d8e0(uVar5,iVar6,&local_14);
  }
  else {
    _DAT_00000000 = 0;
  }
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + -1;
  return;
}



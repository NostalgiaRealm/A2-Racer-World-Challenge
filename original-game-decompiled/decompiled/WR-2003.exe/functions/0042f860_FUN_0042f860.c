
/* ==== FUN_0042f860 @ 0042f860 ==== 
 * signature: undefined FUN_0042f860(void)
 * body: 0042f860-0042f913
 */

void FUN_0042f860(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x28);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x44);
  if (*(int *)(iVar2 + 0x40) == 0) {
    uVar4 = FUN_004222a0(iVar2);
    *(undefined4 *)(iVar2 + 0x40) = uVar4;
  }
  piVar1 = (int *)(*(int *)(iVar2 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(int *)(iVar2 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(iVar2 + 0x40) < *(int *)(*(int *)(iVar2 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  iVar2 = *(int *)(iVar2 + 0x40);
  if (*(int *)(iVar3 + 0x40) == 0) {
    uVar4 = FUN_004222a0(iVar3);
    *(undefined4 *)(iVar3 + 0x40) = uVar4;
  }
  piVar1 = (int *)(*(int *)(iVar3 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(int *)(iVar3 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(iVar3 + 0x40) < *(int *)(*(int *)(iVar3 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  iVar3 = *(int *)(iVar3 + 0x40);
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_0042ea00(iVar2,iVar3);
  piVar1 = (int *)(iVar2 + 4);
  *piVar1 = *piVar1 + -1;
  piVar1 = (int *)(iVar3 + 4);
  *piVar1 = *piVar1 + -1;
  return;
}



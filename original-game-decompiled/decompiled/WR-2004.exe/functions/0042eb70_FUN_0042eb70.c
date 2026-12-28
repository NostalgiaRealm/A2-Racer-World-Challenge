
/* ==== FUN_0042eb70 @ 0042eb70 ==== 
 * signature: undefined FUN_0042eb70(void)
 * body: 0042eb70-0042ec13
 */

void FUN_0042eb70(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x28);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x44);
  if (*(int *)(iVar2 + 0x40) == 0) {
    uVar4 = FUN_00421b30(iVar2);
    *(undefined4 *)(iVar2 + 0x40) = uVar4;
  }
  piVar1 = (int *)(*(int *)(iVar2 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(char *)(iVar2 + 0x78) < '\b') &&
     (**(int **)(iVar2 + 0x40) < *(int *)(*(int *)(iVar2 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  iVar2 = *(int *)(iVar2 + 0x40);
  if (*(int *)(iVar3 + 0x40) == 0) {
    uVar4 = FUN_00421b30(iVar3);
    *(undefined4 *)(iVar3 + 0x40) = uVar4;
  }
  piVar1 = (int *)(*(int *)(iVar3 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(char *)(iVar3 + 0x78) < '\b') &&
     (**(int **)(iVar3 + 0x40) < *(int *)(*(int *)(iVar3 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  iVar3 = *(int *)(iVar3 + 0x40);
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_0042dd90(iVar2,iVar3);
  piVar1 = (int *)(iVar2 + 4);
  *piVar1 = *piVar1 + -1;
  piVar1 = (int *)(iVar3 + 4);
  *piVar1 = *piVar1 + -1;
  return;
}




/* ==== FUN_00441190 @ 00441190 ==== 
 * signature: undefined FUN_00441190(void)
 * body: 00441190-004411f2
 */

void __thiscall FUN_00441190(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x36);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x38) + uVar3 * 4);
    if ((*(int *)(iVar1 + 0x28) == param_2) || (*(int *)(iVar1 + 0x2c) == param_2)) {
      uVar4 = (uint)*(ushort *)(iVar1 + 2);
      while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
        FUN_0043f7d0(*(undefined4 *)(*(int *)(iVar1 + 4) + uVar4 * 4));
      }
    }
  }
  piVar2 = *(int **)(param_1 + 4);
  if ((*(short *)((int)piVar2 + 0x3e) == 0) && (piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x18))(1);
  }
  return;
}



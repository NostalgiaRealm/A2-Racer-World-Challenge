
/* ==== FUN_0043fc30 @ 0043fc30 ==== 
 * signature: undefined FUN_0043fc30(void)
 * body: 0043fc30-0043fc92
 */

void __thiscall FUN_0043fc30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x36);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x38) + uVar2 * 4);
    if ((*(int *)(iVar1 + 0x28) == param_2) || (*(int *)(iVar1 + 0x2c) == param_2)) {
      uVar3 = (uint)*(ushort *)(iVar1 + 2);
      while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
        FUN_0043e3f0(*(undefined4 *)(*(int *)(iVar1 + 4) + uVar3 * 4));
      }
    }
  }
  if (*(short *)((int)*(int **)(param_1 + 4) + 0x3e) != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0043fc8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  return;
}



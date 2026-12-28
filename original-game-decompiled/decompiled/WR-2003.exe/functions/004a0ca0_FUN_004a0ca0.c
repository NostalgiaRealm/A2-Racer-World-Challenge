
/* ==== FUN_004a0ca0 @ 004a0ca0 ==== 
 * signature: undefined FUN_004a0ca0(void)
 * body: 004a0ca0-004a0d1f
 */

void __thiscall FUN_004a0ca0(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if (((byte)(*(uint *)(param_1 + 8) >> 9) & 1) != param_2) {
    if (param_2 == 0) {
      uVar5 = *(uint *)(param_1 + 8) & 0xfffffdff;
    }
    else {
      uVar5 = *(uint *)(param_1 + 8) | 0x200;
    }
    *(uint *)(param_1 + 8) = uVar5;
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 != 0) {
      piVar1 = (int *)(param_1 + 0x38);
      if (param_2 != 0) {
        if (*(int *)(iVar2 + 0x30) == 0) {
          *piVar1 = 0;
          *(undefined4 *)(param_1 + 0x3c) = 0;
          *(int **)(iVar2 + 0x30) = piVar1;
          return;
        }
        *piVar1 = *(int *)(iVar2 + 0x30);
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(int **)(*(int *)(iVar2 + 0x30) + 4) = piVar1;
        *(int **)(iVar2 + 0x30) = piVar1;
        return;
      }
      piVar3 = *(int **)(param_1 + 0x3c);
      iVar4 = *piVar1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar4;
      }
      if (iVar4 != 0) {
        *(int **)(iVar4 + 4) = piVar3;
      }
      if (piVar1 == *(int **)(iVar2 + 0x30)) {
        *(int *)(iVar2 + 0x30) = iVar4;
      }
    }
  }
  return;
}



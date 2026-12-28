
/* ==== FUN_0049e970 @ 0049e970 ==== 
 * signature: undefined FUN_0049e970(void)
 * body: 0049e970-0049e9ec
 */

void __thiscall FUN_0049e970(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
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
        iVar3 = *(int *)(iVar2 + 0x30);
        *(undefined4 *)(param_1 + 0x3c) = 0;
        if (iVar3 == 0) {
          *piVar1 = 0;
          *(int **)(iVar2 + 0x30) = piVar1;
          return;
        }
        *piVar1 = iVar3;
        *(int **)(*(int *)(iVar2 + 0x30) + 4) = piVar1;
        *(int **)(iVar2 + 0x30) = piVar1;
        return;
      }
      piVar4 = *(int **)(param_1 + 0x3c);
      iVar3 = *piVar1;
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar3;
      }
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar4;
      }
      if (piVar1 == *(int **)(iVar2 + 0x30)) {
        *(int *)(iVar2 + 0x30) = iVar3;
      }
    }
  }
  return;
}



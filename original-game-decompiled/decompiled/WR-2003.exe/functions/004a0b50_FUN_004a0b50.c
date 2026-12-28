
/* ==== FUN_004a0b50 @ 004a0b50 ==== 
 * signature: undefined FUN_004a0b50(void)
 * body: 004a0b50-004a0c25
 */

void __thiscall FUN_004a0b50(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (param_2 != (*(byte *)(param_1 + 8) & 1)) {
    if (param_2 == 0) {
      uVar5 = *(uint *)(param_1 + 8) & 0xfffffffe;
    }
    else {
      uVar5 = *(uint *)(param_1 + 8) | 1;
    }
    *(uint *)(param_1 + 8) = uVar5;
    iVar2 = *(int *)(param_1 + 0x74);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 != 0) {
        piVar1 = (int *)(param_1 + 0x40);
        if (param_2 != 0) {
          iVar3 = *(int *)(iVar2 + 0x28);
          if (iVar3 == 0) {
            *piVar1 = 0;
            *(undefined4 *)(param_1 + 0x44) = 0;
            *(int **)(iVar2 + 0x28) = piVar1;
            return;
          }
          *(undefined4 *)(param_1 + 0x44) = 0;
          *piVar1 = iVar3;
          *(int **)(*(int *)(iVar2 + 0x28) + 4) = piVar1;
          *(int **)(iVar2 + 0x28) = piVar1;
          return;
        }
        piVar4 = *(int **)(param_1 + 0x44);
        iVar3 = *piVar1;
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar3;
        }
        if (iVar3 != 0) {
          *(int **)(iVar3 + 4) = piVar4;
        }
        if (piVar1 == *(int **)(iVar2 + 0x28)) {
          *(int *)(iVar2 + 0x28) = iVar3;
        }
      }
    }
    else {
      piVar1 = (int *)(param_1 + 0x40);
      if (param_2 != 0) {
        iVar3 = *(int *)(iVar2 + 0x24);
        if (iVar3 == 0) {
          *piVar1 = 0;
          *(undefined4 *)(param_1 + 0x44) = 0;
          *(int **)(iVar2 + 0x24) = piVar1;
          return;
        }
        *(undefined4 *)(param_1 + 0x44) = 0;
        *piVar1 = iVar3;
        *(int **)(*(int *)(iVar2 + 0x24) + 4) = piVar1;
        *(int **)(iVar2 + 0x24) = piVar1;
        return;
      }
      piVar4 = *(int **)(param_1 + 0x44);
      iVar3 = *piVar1;
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar3;
      }
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar4;
      }
      if (piVar1 == *(int **)(iVar2 + 0x24)) {
        *(int *)(iVar2 + 0x24) = iVar3;
        return;
      }
    }
  }
  return;
}



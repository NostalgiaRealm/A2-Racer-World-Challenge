
/* ==== FUN_004558b0 @ 004558b0 ==== 
 * signature: undefined FUN_004558b0(void)
 * body: 004558b0-004558fb
 */

undefined4 __thiscall FUN_004558b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_0059edb0(param_2);
  if ((char)uVar1 != '\0') {
    if (*(int **)(param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x68) + 0x14))(param_2);
    }
    uVar3 = 0;
    uVar2 = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + uVar3 * 4) + 0x14))(param_2);
        uVar2 = *(uint *)(param_1 + 0x38);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar1;
}



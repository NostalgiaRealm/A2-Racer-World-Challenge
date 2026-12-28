
/* ==== FUN_00457150 @ 00457150 ==== 
 * signature: undefined FUN_00457150(void)
 * body: 00457150-00457199
 */

undefined4 __thiscall FUN_00457150(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_0058f040(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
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



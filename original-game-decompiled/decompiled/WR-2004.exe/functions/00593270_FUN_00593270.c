
/* ==== FUN_00593270 @ 00593270 ==== 
 * signature: undefined FUN_00593270(void)
 * body: 00593270-005932c4
 */

uint __thiscall FUN_00593270(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00595560(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2);
  }
  if ((*(int *)(param_1 + 0x30) == 0) && (*(int **)(param_1 + 0x38) != (int *)0x0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x14))(param_2);
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x30) >> 8),1);
}



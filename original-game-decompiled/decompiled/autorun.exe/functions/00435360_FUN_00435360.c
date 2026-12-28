
/* ==== FUN_00435360 @ 00435360 ==== 
 * signature: undefined4 __register FUN_00435360(int param_1)
 * body: 00435360-0043537f
 */

undefined4 FUN_00435360(int param_1)

{
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x3c))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



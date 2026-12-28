
/* ==== FUN_00426694 @ 00426694 ==== 
 * signature: undefined4 __register FUN_00426694(int param_1)
 * body: 00426694-004266b3
 */

undefined4 FUN_00426694(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x30))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



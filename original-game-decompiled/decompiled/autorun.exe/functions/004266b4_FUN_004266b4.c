
/* ==== FUN_004266b4 @ 004266b4 ==== 
 * signature: undefined4 __register FUN_004266b4(int param_1)
 * body: 004266b4-004266d3
 */

undefined4 FUN_004266b4(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x3c))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



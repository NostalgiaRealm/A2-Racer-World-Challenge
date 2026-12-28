
/* ==== FUN_00426674 @ 00426674 ==== 
 * signature: undefined4 __register FUN_00426674(int param_1)
 * body: 00426674-00426693
 */

undefined4 FUN_00426674(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x28))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



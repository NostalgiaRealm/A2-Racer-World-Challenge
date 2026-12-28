
/* ==== FUN_00402f6a @ 00402f6a ==== 
 * signature: undefined4 __register FUN_00402f6a(int param_1, int param_2)
 * body: 00402f6a-00402f6b
 */

undefined4 FUN_00402f6a(int param_1,int param_2)

{
  while( true ) {
    if (param_1 == param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    if (*(int **)(param_1 + -0x24) == (int *)0x0) break;
    param_1 = **(int **)(param_1 + -0x24);
  }
  return 0;
}




/* ==== FUN_00414530 @ 00414530 ==== 
 * signature: undefined __register FUN_00414530(int param_1, int param_2)
 * body: 00414530-0041453b
 */

void FUN_00414530(int param_1,int param_2)

{
  *(int *)(param_2 + 0x10) = param_1;
  FUN_0040f040(*(int **)(param_1 + 0x40),param_2);
  return;
}



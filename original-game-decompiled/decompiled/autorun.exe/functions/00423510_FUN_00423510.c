
/* ==== FUN_00423510 @ 00423510 ==== 
 * signature: undefined __register FUN_00423510(int * param_1, int param_2)
 * body: 00423510-0042352e
 */

void FUN_00423510(int *param_1,int param_2)

{
  FUN_0040f2dc((int *)*param_1,param_2);
  if (*(int *)(*param_1 + 8) == 0) {
    FUN_00402d60((int *)*param_1);
    *param_1 = 0;
  }
  return;
}



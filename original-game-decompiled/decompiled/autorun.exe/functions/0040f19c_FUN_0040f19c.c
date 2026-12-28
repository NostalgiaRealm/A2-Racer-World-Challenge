
/* ==== FUN_0040f19c @ 0040f19c ==== 
 * signature: undefined4 __register FUN_0040f19c(undefined4 * param_1, int param_2)
 * body: 0040f19c-0040f1c2
 */

undefined4 FUN_0040f19c(undefined4 *param_1,int param_2)

{
  if ((param_2 < 0) || ((int)param_1[2] <= param_2)) {
    FUN_0040f128(*param_1,(undefined4 *)PTR_PTR_00449cd8,param_2);
  }
  return *(undefined4 *)(param_1[1] + param_2 * 4);
}



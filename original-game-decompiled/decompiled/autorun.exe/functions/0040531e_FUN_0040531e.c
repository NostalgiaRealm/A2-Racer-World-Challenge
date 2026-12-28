
/* ==== FUN_0040531e @ 0040531e ==== 
 * signature: int * __register FUN_0040531e(int * param_1)
 * body: 0040531e-0040531f
 */

int * FUN_0040531e(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))();
    param_1 = piVar1;
  }
  return param_1;
}



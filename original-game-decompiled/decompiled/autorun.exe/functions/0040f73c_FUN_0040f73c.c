
/* ==== FUN_0040f73c @ 0040f73c ==== 
 * signature: undefined __register FUN_0040f73c(int * param_1, undefined4 * param_2)
 * body: 0040f73c-0040f74d
 */

void FUN_0040f73c(int *param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,param_1);
    return;
  }
  FUN_0040f750(param_1,(int *)0x0);
  return;
}



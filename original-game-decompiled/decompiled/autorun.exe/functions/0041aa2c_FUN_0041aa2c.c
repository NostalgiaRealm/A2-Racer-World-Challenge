
/* ==== FUN_0041aa2c @ 0041aa2c ==== 
 * signature: undefined __register FUN_0041aa2c(int * param_1)
 * body: 0041aa2c-0041aa4a
 */

void FUN_0041aa2c(int *param_1)

{
  if ((param_1 != (int *)0x0) && (param_1[1] = param_1[1] + -1, param_1[1] == 0)) {
    (**(code **)*param_1)();
    FUN_00402d60(param_1);
  }
  return;
}



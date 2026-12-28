
/* ==== FUN_00416cb0 @ 00416cb0 ==== 
 * signature: undefined __register FUN_00416cb0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00416cb0-00416cc3
 */

void FUN_00416cb0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[6]) {
    *(char *)(param_1 + 6) = (char)param_2;
    FUN_00402f3c(param_1,param_2,param_3);
  }
  return;
}




/* ==== FUN_00428f4c @ 00428f4c ==== 
 * signature: undefined __register FUN_00428f4c(int * param_1, undefined4 param_2)
 * body: 00428f4c-00428f7c
 */

void FUN_00428f4c(int *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0042ae04((int)param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  FUN_004275f4(param_1);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_00402f3c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}



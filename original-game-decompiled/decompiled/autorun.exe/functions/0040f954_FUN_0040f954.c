
/* ==== FUN_0040f954 @ 0040f954 ==== 
 * signature: undefined __register FUN_0040f954(int * param_1, char param_2)
 * body: 0040f954-0040f981
 */

void FUN_0040f954(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00410424((int)piVar1,(int *)0x0);
  FUN_0040f710(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



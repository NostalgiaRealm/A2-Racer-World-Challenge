
/* ==== FUN_00419a82 @ 00419a82 ==== 
 * signature: undefined __register FUN_00419a82(int * param_1, char param_2)
 * body: 00419a82-00419a83
 */

void FUN_00419a82(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0041aa2c((int *)piVar1[8]);
  FUN_0040f710(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



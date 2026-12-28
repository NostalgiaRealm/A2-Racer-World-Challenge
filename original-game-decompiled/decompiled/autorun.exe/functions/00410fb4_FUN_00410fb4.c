
/* ==== FUN_00410fb4 @ 00410fb4 ==== 
 * signature: undefined __register FUN_00410fb4(int * param_1, char param_2)
 * body: 00410fb4-00410fdf
 */

void FUN_00410fb4(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00410fe0(piVar1);
  FUN_00402d50(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



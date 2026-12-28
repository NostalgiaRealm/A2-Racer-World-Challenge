
/* ==== FUN_004314c4 @ 004314c4 ==== 
 * signature: undefined __register FUN_004314c4(int * param_1, char param_2)
 * body: 004314c4-004314f6
 */

void FUN_004314c4(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_00430e4c(piVar1[1],(int)piVar1);
  }
  FUN_00402d50(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



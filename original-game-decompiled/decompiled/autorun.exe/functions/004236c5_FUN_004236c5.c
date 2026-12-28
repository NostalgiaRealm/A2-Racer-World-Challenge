
/* ==== FUN_004236c5 @ 004236c5 ==== 
 * signature: undefined __register FUN_004236c5(int * param_1, char param_2)
 * body: 004236c5-004236c7
 */

void FUN_004236c5(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0042379c(piVar1);
  FUN_004170e8(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



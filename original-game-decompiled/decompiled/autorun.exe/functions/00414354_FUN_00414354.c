
/* ==== FUN_00414354 @ 00414354 ==== 
 * signature: undefined __register FUN_00414354(int * param_1, char param_2)
 * body: 00414354-00414386
 */

void FUN_00414354(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  if (piVar1[4] != 0) {
    FUN_0041453c(piVar1[4],(int)piVar1);
  }
  FUN_00402d50(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



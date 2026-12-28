
/* ==== FUN_004194a0 @ 004194a0 ==== 
 * signature: undefined __register FUN_004194a0(int * param_1, char param_2)
 * body: 004194a0-004194cc
 */

void FUN_004194a0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00402d60((int *)piVar1[1]);
  FUN_0040f710(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



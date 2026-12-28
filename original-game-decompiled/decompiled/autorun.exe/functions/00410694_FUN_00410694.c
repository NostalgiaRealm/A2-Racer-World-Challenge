
/* ==== FUN_00410694 @ 00410694 ==== 
 * signature: undefined __register FUN_00410694(int * param_1, char param_2)
 * body: 00410694-004106ed
 */

void FUN_00410694(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  piVar1[8] = 0;
  piVar1[9] = 0;
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  FUN_0040f954(piVar1,extraout_DL & 0xfc);
  if (piVar1[4] != 0) {
    FUN_00404290((VARIANTARG *)piVar1[3],"\x0e\vTStringItem\b",piVar1[4]);
  }
  piVar1[4] = 0;
  (**(code **)(*piVar1 + 0x28))(piVar1,0);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}




/* ==== FUN_004118a8 @ 004118a8 ==== 
 * signature: undefined __register FUN_004118a8(int * param_1, char param_2)
 * body: 004118a8-004118e0
 */

void FUN_004118a8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  (**(code **)(*(int *)piVar1[1] + 0xc))((int *)piVar1[1],piVar1[4] - piVar1[5],1);
  FUN_004112ec(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



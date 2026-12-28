
/* ==== FUN_0043adf8 @ 0043adf8 ==== 
 * signature: undefined __register FUN_0043adf8(int * param_1, char param_2)
 * body: 0043adf8-0043ae32
 */

void FUN_0043adf8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00402d60((int *)piVar1[0x7c]);
  FUN_00402d60((int *)piVar1[0x7d]);
  FUN_00426c84(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



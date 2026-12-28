
/* ==== FUN_00435df0 @ 00435df0 ==== 
 * signature: undefined __register FUN_00435df0(int * param_1, char param_2)
 * body: 00435df0-00435e24
 */

void FUN_00435df0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00402d60((int *)piVar1[10]);
  FUN_00402d60((int *)piVar1[0xe]);
  FUN_00413b7c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



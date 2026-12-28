
/* ==== FUN_00444b34 @ 00444b34 ==== 
 * signature: undefined __register FUN_00444b34(int * param_1, char param_2)
 * body: 00444b34-00444b63
 */

void FUN_00444b34(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00402d60((int *)piVar1[0x4a]);
  FUN_0042bbf4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



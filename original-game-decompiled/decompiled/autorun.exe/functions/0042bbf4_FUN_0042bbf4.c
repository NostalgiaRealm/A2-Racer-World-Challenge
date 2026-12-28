
/* ==== FUN_0042bbf4 @ 0042bbf4 ==== 
 * signature: undefined __register FUN_0042bbf4(int * param_1, char param_2)
 * body: 0042bbf4-0042bc32
 */

void FUN_0042bbf4(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  if (piVar1 == DAT_004496d8) {
    FUN_00421f04((int *)0x0);
  }
  FUN_00402d60((int *)piVar1[0x48]);
  FUN_00423d10(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



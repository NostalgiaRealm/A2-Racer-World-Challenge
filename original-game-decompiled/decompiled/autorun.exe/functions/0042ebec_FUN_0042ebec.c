
/* ==== FUN_0042ebec @ 0042ebec ==== 
 * signature: undefined __register FUN_0042ebec(int * param_1, char param_2)
 * body: 0042ebec-0042ec19
 */

void FUN_0042ebec(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0042ec98(piVar1,(HWND)0x0);
  FUN_00402d50(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



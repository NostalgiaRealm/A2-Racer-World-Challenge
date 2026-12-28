
/* ==== FUN_0042fc58 @ 0042fc58 ==== 
 * signature: undefined __register FUN_0042fc58(int * param_1, char param_2)
 * body: 0042fc58-0042fc8c
 */

void FUN_0042fc58(int *param_1,char param_2)

{
  int *piVar1;
  uint extraout_EDX;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00402d60((int *)piVar1[0x1e]);
  FUN_00402d60((int *)piVar1[0x1f]);
  func_0x0042f638(piVar1,extraout_EDX & 0xfffffffc);
  if ('\0' < (char)extraout_EDX) {
    FUN_004030b0(piVar1);
  }
  return;
}



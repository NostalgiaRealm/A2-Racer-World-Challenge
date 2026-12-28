
/* ==== FUN_004170e8 @ 004170e8 ==== 
 * signature: undefined __register FUN_004170e8(int * param_1, char param_2)
 * body: 004170e8-00417142
 */

void FUN_004170e8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0040f518(DAT_0044a6a4,(int)piVar1);
  FUN_0041769c(piVar1,0);
  FUN_00402d60((int *)piVar1[3]);
  FUN_00402d60((int *)piVar1[4]);
  FUN_00402d60((int *)piVar1[5]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 0xe));
  FUN_0040f710(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



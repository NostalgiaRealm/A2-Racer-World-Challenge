
/* ==== FUN_00415b20 @ 00415b20 ==== 
 * signature: undefined __register FUN_00415b20(int * param_1, char param_2)
 * body: 00415b20-00415b41
 */

void FUN_00415b20(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}




/* ==== FUN_0040bcea @ 0040bcea ==== 
 * signature: undefined __register FUN_0040bcea(int * param_1, char param_2)
 * body: 0040bcea-0040bceb
 */

void FUN_0040bcea(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0040bd68((int)piVar1);
  FUN_00402d50(piVar1,extraout_DL & 0xfc);
  CloseHandle((HANDLE)piVar1[7]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 1));
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



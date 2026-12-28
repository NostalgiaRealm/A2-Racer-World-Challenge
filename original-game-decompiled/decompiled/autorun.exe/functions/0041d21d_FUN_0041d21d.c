
/* ==== FUN_0041d21d @ 0041d21d ==== 
 * signature: undefined __register FUN_0041d21d(int * param_1, char param_2)
 * body: 0041d21d-0041d21f
 */

void FUN_0041d21d(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0041d418();
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}



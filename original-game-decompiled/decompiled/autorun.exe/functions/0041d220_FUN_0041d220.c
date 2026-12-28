
/* ==== FUN_0041d220 @ 0041d220 ==== 
 * signature: undefined __register FUN_0041d220(int * param_1, char param_2)
 * body: 0041d220-0041d248
 */

void FUN_0041d220(int *param_1,char param_2)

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



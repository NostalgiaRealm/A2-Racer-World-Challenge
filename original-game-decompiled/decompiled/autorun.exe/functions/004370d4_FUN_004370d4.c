
/* ==== FUN_004370d4 @ 004370d4 ==== 
 * signature: undefined __register FUN_004370d4(int * param_1, int param_2)
 * body: 004370d4-004370f9
 */

void FUN_004370d4(int *param_1,int param_2)

{
  HWND pHVar1;
  
  if (param_1[2] == 0) {
    pHVar1 = FUN_00439f3c();
    param_1[4] = (int)pHVar1;
  }
  FUN_0040f040(param_1,param_2);
  return;
}




/* ==== FUN_0043ca95 @ 0043ca95 ==== 
 * signature: undefined __register FUN_0043ca95(int * param_1, undefined4 param_2, int * param_3)
 * body: 0043ca95-0043ca97
 */

void FUN_0043ca95(int *param_1,undefined4 param_2,int *param_3)

{
  FUN_0043ae70(param_1,param_2,param_3);
  if ((HWND)param_1[0x8f] != (HWND)0x0) {
    SetWindowPos((HWND)param_1[0x8f],(HWND)0x1,*param_3,param_3[1],param_3[2] - *param_3,
                 param_3[3] - param_3[1],0x14);
  }
  return;
}




/* ==== FUN_0042942a @ 0042942a ==== 
 * signature: undefined __register FUN_0042942a(int * param_1, undefined4 param_2, LPRECT param_3, undefined4 param_4, undefined4 * param_5)
 * body: 0042942a-00429486
 */

void FUN_0042942a(int *param_1,undefined4 param_2,LPRECT param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  HWND hWnd;
  LPRECT lpRect;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = *param_5;
  uStack_8 = param_5[1];
  lpRect = param_3;
  hWnd = (HWND)FUN_0042aafc(param_1);
  GetWindowRect(hWnd,lpRect);
  InflateRect(param_3,10,10);
  if (*(short *)((int)param_1 + 0x1aa) != 0) {
    (*(code *)param_1[0x6a])(param_1[0x6b],param_1,param_2,param_4,&local_c,param_3);
  }
  return;
}



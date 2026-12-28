
/* ==== FUN_0043e4a3 @ 0043e4a3 ==== 
 * signature: undefined __register FUN_0043e4a3(int * param_1, undefined4 * param_2)
 * body: 0043e4a3-0043e4d8
 */

void FUN_0043e4a3(int *param_1,undefined4 *param_2)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = (HWND)FUN_0042aafc(param_1);
  BVar1 = IsIconic(hWnd);
  if (BVar1 == 0) {
    FUN_00428df0(param_1,(int)param_2);
    return;
  }
  *param_2 = 0x27;
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}



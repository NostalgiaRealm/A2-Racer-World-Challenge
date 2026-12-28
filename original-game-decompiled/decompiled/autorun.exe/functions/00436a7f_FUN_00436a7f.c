
/* ==== FUN_00436a7f @ 00436a7f ==== 
 * signature: undefined __register FUN_00436a7f(int * param_1, undefined4 param_2, int param_3, undefined1 param_4)
 * body: 00436a7f-00436a7f
 */

void FUN_00436a7f(int *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  if (param_1[0xb] != 0) {
    uVar1 = FUN_00436404(param_1);
    if (param_3 == 0) {
      SendMessageA((HWND)param_1[0xb],0xb015,0,0);
    }
    if ((char)uVar1 != '\0') {
      DrawMenuBar((HWND)param_1[0xb]);
    }
  }
  FUN_0043657c(param_1,param_2,param_3,param_4);
  return;
}



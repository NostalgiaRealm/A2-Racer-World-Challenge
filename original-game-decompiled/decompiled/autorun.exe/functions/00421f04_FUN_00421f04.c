
/* ==== FUN_00421f04 @ 00421f04 ==== 
 * signature: undefined __register FUN_00421f04(int * param_1)
 * body: 00421f04-00421f45
 */

void FUN_00421f04(int *param_1)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  
  ReleaseCapture();
  DAT_004496d8 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00402ed8(param_1,(int)&PTR_FUN_00421204);
    piVar2 = param_1;
    if ((char)uVar1 == '\0') {
      if (param_1[9] == 0) {
        return;
      }
      piVar2 = (int *)param_1[9];
      DAT_004496d8 = param_1;
    }
    hWnd = (HWND)FUN_0042aafc(piVar2);
    SetCapture(hWnd);
  }
  return;
}



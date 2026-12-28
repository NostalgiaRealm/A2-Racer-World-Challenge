
/* ==== FUN_0042a136 @ 0042a136 ==== 
 * signature: undefined __register FUN_0042a136(int * param_1)
 * body: 0042a136-0042a174
 */

void FUN_0042a136(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  tagPOINT tStack_c;
  
  pHVar1 = GetCapture();
  if (pHVar1 == (HWND)0x0) {
    GetCursorPos(&tStack_c);
    piVar2 = FUN_004234a0(&tStack_c,0);
    if (param_1 == piVar2) {
      uVar4 = 1;
      iVar3 = FUN_0042aafc(param_1);
      FUN_004259c8((int)param_1,0x20,iVar3,uVar4);
    }
  }
  return;
}



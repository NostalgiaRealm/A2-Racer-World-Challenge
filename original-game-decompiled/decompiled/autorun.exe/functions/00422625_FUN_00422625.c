
/* ==== FUN_00422625 @ 00422625 ==== 
 * signature: undefined1 __register FUN_00422625(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00422625-00422627
 */

undefined1 FUN_00422625(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HWND pHVar1;
  int *piVar2;
  DWORD dwThreadId;
  undefined4 uVar3;
  BOOL BVar4;
  int *piVar5;
  code *lpfn;
  RECT RStack_40;
  tagRECT tStack_30;
  int iStack_20;
  HWND pHStack_1c;
  HWND pHStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  char cStack_c;
  undefined1 uStack_5;
  
  uStack_5 = 1;
  pHStack_18 = FUN_00422a2c((POINT *)(param_4 + -0xc));
  pHVar1 = GetWindow(pHStack_18,4);
  if (pHVar1 != *(HWND *)(*(int *)PTR_DAT_00449c80 + 0x24)) {
    piVar2 = FUN_00421c54(pHStack_18);
    if (piVar2 == (int *)0x0) {
      return uStack_5;
    }
    do {
      piVar5 = piVar2;
      piVar2 = (int *)piVar5[9];
    } while (piVar2 != (int *)0x0);
    pHStack_18 = (HWND)FUN_0042aafc(piVar5);
  }
  piVar2 = param_1;
  if (pHStack_18 != (HWND)0x0) {
    do {
      piVar5 = piVar2;
      piVar2 = (int *)piVar5[9];
    } while (piVar2 != (int *)0x0);
    pHStack_1c = (HWND)FUN_0042aafc(piVar5);
    if (pHStack_1c != pHStack_18) {
      piVar2 = *(int **)(*(int *)(param_4 + -0x10) + 0x24);
      if (piVar2 == (int *)0x0) {
        uVar3 = FUN_00402ed8(*(int **)(param_4 + -0x10),(int)&PTR_FUN_00421204);
        if ((char)uVar3 == '\0') {
          iStack_20 = 0;
        }
        else {
          iStack_20 = FUN_0042aafc(*(int **)(param_4 + -0x10));
        }
      }
      else {
        do {
          piVar5 = piVar2;
          piVar2 = (int *)piVar5[9];
        } while (piVar2 != (int *)0x0);
        iStack_20 = FUN_0042aafc(piVar5);
      }
      cStack_c = '\0';
      uStack_14 = *(undefined4 *)(param_4 + -0xc);
      uStack_10 = *(undefined4 *)(param_4 + -8);
      piVar2 = &iStack_20;
      lpfn = FUN_004225bc;
      dwThreadId = GetCurrentThreadId();
      EnumThreadWindows(dwThreadId,lpfn,(LPARAM)piVar2);
      if (cStack_c != '\0') {
        GetWindowRect(pHStack_18,&tStack_30);
        FUN_00402f3c(param_1,*(undefined4 *)(param_4 + -0x10),&RStack_40);
        uVar3 = FUN_00402ed8(DAT_0044a754,(int)&PTR_FUN_004202a4);
        if (((((char)uVar3 == '\0') || (*(int *)(DAT_0044a754[0xe] + 0x90) == 0)) ||
            (pHVar1 = (HWND)FUN_0042aafc(*(int **)(DAT_0044a754[0xe] + 0x90)), pHVar1 != pHStack_18)
            ) && (BVar4 = IntersectRect(&tStack_30,&tStack_30,&RStack_40), BVar4 != 0)) {
          uStack_5 = 0;
        }
      }
    }
  }
  return uStack_5;
}



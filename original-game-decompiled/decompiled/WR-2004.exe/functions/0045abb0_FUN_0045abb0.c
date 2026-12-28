
/* ==== FUN_0045abb0 @ 0045abb0 ==== 
 * signature: undefined FUN_0045abb0(void)
 * body: 0045abb0-0045ac68
 */

void FUN_0045abb0(HWND param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  WPARAM wParam;
  
  SendDlgItemMessageA(param_1,1000,0x14b,0,0);
  iVar3 = thunk_FUN_005b4de0();
  bVar2 = false;
  if (iVar3 != 0) {
    piVar1 = *(int **)(iVar3 + 4);
    bVar2 = false;
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      piVar1 = (int *)piVar1[1];
      if ((DAT_00655eac != '\0') || (*(char *)(iVar3 + 8) != '\0')) {
        wParam = SendDlgItemMessageA(param_1,1000,0x143,0,*(LPARAM *)(iVar3 + 4));
        SendDlgItemMessageA(param_1,1000,0x151,wParam,iVar3);
        bVar2 = true;
      }
    }
  }
  SendDlgItemMessageA(param_1,1000,0x14e,0,0);
  if (!bVar2) {
    DAT_00655ea4 = 0;
    return;
  }
  DAT_00655ea4 = SendDlgItemMessageA(param_1,1000,0x150,0,0);
  return;
}




/* ==== FUN_0045c6c0 @ 0045c6c0 ==== 
 * signature: undefined FUN_0045c6c0(void)
 * body: 0045c6c0-0045c77e
 */

/* WARNING: Removing unreachable block (ram,0x0045c6f7) */

void FUN_0045c6c0(HWND param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  WPARAM wParam;
  
  SendDlgItemMessageA(param_1,1000,0x14b,0,0);
  iVar3 = thunk_FUN_005c0330();
  bVar2 = false;
  if (iVar3 != 0) {
    piVar1 = *(int **)(iVar3 + 4);
    bVar2 = false;
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      piVar1 = (int *)piVar1[1];
      if ((DAT_006643ac != '\0') || (*(char *)(iVar3 + 8) != '\0')) {
        wParam = SendDlgItemMessageA(param_1,1000,0x143,0,*(LPARAM *)(iVar3 + 4));
        SendDlgItemMessageA(param_1,1000,0x151,wParam,iVar3);
        bVar2 = true;
      }
    }
  }
  SendDlgItemMessageA(param_1,1000,0x14e,0,0);
  if (bVar2) {
    DAT_006643a4 = SendDlgItemMessageA(param_1,1000,0x150,0,0);
    return;
  }
  DAT_006643a4 = 0;
  return;
}



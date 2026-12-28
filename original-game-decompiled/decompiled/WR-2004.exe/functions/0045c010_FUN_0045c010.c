
/* ==== FUN_0045c010 @ 0045c010 ==== 
 * signature: undefined FUN_0045c010(void)
 * body: 0045c010-0045c117
 */

void __fastcall FUN_0045c010(int param_1)

{
  HWND pHVar1;
  undefined4 uVar2;
  INITCOMMONCONTROLSEX local_28;
  tagRECT local_20;
  tagRECT local_10;
  
  if (*(char *)(DAT_00655eb0 + 0x24) != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if ((*(int *)(param_1 + 0x24) != 0) && (*(char *)(param_1 + 0x28) == '\0')) {
    local_28.dwSize = 8;
    local_28.dwICC = 4;
    InitCommonControlsEx(&local_28);
    pHVar1 = CreateWindowExA(0,s_msctls_statusbar32_0062fd58,&DAT_00654ebc,0x50000000,0,0,0,0,
                             *(HWND *)(param_1 + 4),(HMENU)0x0,DAT_00655eb4,(LPVOID)0x0);
    if (*(int *)(param_1 + 0x24) != 0) {
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar2 = thunk_FUN_00479a60(*(int *)(param_1 + 0x24) * 4);
        *(undefined4 *)(param_1 + 0xc) = uVar2;
      }
      **(undefined4 **)(param_1 + 0xc) = pHVar1;
    }
    if ((*(int *)(param_1 + 0x24) == 0) || (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0)) {
      pHVar1 = (HWND)0x0;
    }
    else {
      pHVar1 = (HWND)**(undefined4 **)(param_1 + 0xc);
    }
    GetWindowRect(pHVar1,&local_10);
    GetWindowRect(*(HWND *)(param_1 + 4),&local_20);
    *(undefined1 *)(param_1 + 0x28) = 1;
    MoveWindow(*(HWND *)(param_1 + 4),local_20.left,local_20.top,local_20.right - local_20.left,
               ((local_10.bottom - local_10.top) - local_20.top) + local_20.bottom,1);
  }
  return;
}



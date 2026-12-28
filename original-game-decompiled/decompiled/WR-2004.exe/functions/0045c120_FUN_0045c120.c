
/* ==== FUN_0045c120 @ 0045c120 ==== 
 * signature: undefined FUN_0045c120(void)
 * body: 0045c120-0045c1e5
 */

void __fastcall FUN_0045c120(int param_1)

{
  HWND pHVar1;
  undefined4 uVar2;
  tagRECT local_20;
  tagRECT local_10;
  
  if ((*(int *)(param_1 + 0x24) != 0) && (*(char *)(param_1 + 0x28) != '\0')) {
    if ((*(int *)(param_1 + 0x24) == 0) || (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0)) {
      pHVar1 = (HWND)0x0;
    }
    else {
      pHVar1 = (HWND)**(undefined4 **)(param_1 + 0xc);
    }
    GetWindowRect(pHVar1,&local_10);
    GetWindowRect(*(HWND *)(param_1 + 4),&local_20);
    if ((*(int *)(param_1 + 0x24) == 0) || (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0)) {
      pHVar1 = (HWND)0x0;
    }
    else {
      pHVar1 = (HWND)**(undefined4 **)(param_1 + 0xc);
    }
    DestroyWindow(pHVar1);
    if (*(int *)(param_1 + 0x24) != 0) {
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar2 = thunk_FUN_00479a60(*(int *)(param_1 + 0x24) * 4);
        *(undefined4 *)(param_1 + 0xc) = uVar2;
      }
      **(undefined4 **)(param_1 + 0xc) = 0;
    }
    *(undefined1 *)(param_1 + 0x28) = 0;
    MoveWindow(*(HWND *)(param_1 + 4),local_20.left,local_20.top,local_20.right - local_20.left,
               ((local_10.top - local_10.bottom) - local_20.top) + local_20.bottom,1);
  }
  return;
}



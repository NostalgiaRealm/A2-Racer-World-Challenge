
/* ==== FUN_0045a720 @ 0045a720 ==== 
 * signature: undefined FUN_0045a720(void)
 * body: 0045a720-0045a8eb
 */

undefined4 __thiscall FUN_0045a720(int param_1,HWND param_2,int param_3,WPARAM param_4)

{
  uint uVar1;
  uint wParam;
  HWND hWnd;
  int iVar2;
  HWND hWnd_00;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  int nHeight;
  tagRECT local_30;
  tagRECT local_20;
  tagRECT local_10;
  
  uVar4 = (uint)param_2;
  *(HWND *)(*(int *)(param_1 + 0x14) + 0x18) = param_2;
  *(int *)(*(int *)(param_1 + 0x14) + 0x20) = param_3;
  iVar2 = *(int *)(param_1 + 0x14);
  wParam = *(uint *)(iVar2 + 0x24);
  pcVar5 = SendMessageA_exref;
  if ((wParam != 0) && (*(char *)(iVar2 + 0x28) != '\0')) {
    if ((wParam == 0) || (*(undefined4 **)(iVar2 + 0xc) == (undefined4 *)0x0)) {
      param_2 = (HWND)0x0;
    }
    else {
      param_2 = (HWND)**(undefined4 **)(iVar2 + 0xc);
    }
    SendMessageA(param_2,5,param_4,param_3 << 0x10 | uVar4 & 0xffff);
    GetClientRect(*(HWND *)(*(int *)(param_1 + 0x14) + 4),&local_30);
    iVar2 = thunk_FUN_00479a60(wParam * 4);
    uVar4 = 0;
    if (wParam != 1) {
      do {
        uVar1 = uVar4 + 1;
        *(uint *)(iVar2 + uVar4 * 4) = (uVar1 * local_30.right) / wParam;
        uVar4 = uVar1;
      } while (uVar1 < wParam - 1);
    }
    pcVar5 = SendMessageA_exref;
    *(LONG *)(iVar2 + -4 + wParam * 4) = local_30.right;
    SendMessageA(param_2,0x404,wParam,iVar2);
    SendMessageA(param_2,0xf,0,0);
    thunk_FUN_00479b20(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x14);
  hWnd = *(HWND *)(iVar2 + 8);
  if (hWnd != (HWND)0x0) {
    GetClientRect(*(HWND *)(iVar2 + 4),&local_20);
    iVar2 = *(int *)(param_1 + 0x14);
    nHeight = local_20.bottom - local_20.top;
    if (*(char *)(iVar2 + 0x28) != '\0') {
      if ((*(int *)(iVar2 + 0x24) == 0) || (*(undefined4 **)(iVar2 + 0xc) == (undefined4 *)0x0)) {
        hWnd_00 = (HWND)0x0;
      }
      else {
        hWnd_00 = (HWND)**(undefined4 **)(iVar2 + 0xc);
      }
      GetWindowRect(hWnd_00,&local_10);
      nHeight = nHeight + (local_10.top - local_10.bottom);
    }
    MoveWindow(hWnd,0,0,local_20.right - local_20.left,nHeight,0);
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar2 + 0x28) != '\0') {
      if ((*(int *)(iVar2 + 0x24) == 0) || (*(undefined4 **)(iVar2 + 0xc) == (undefined4 *)0x0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = **(undefined4 **)(iVar2 + 0xc);
      }
      (*pcVar5)(uVar3,0xf,0,0);
    }
    GetWindowRect(hWnd,&local_30);
    *(LONG *)(*(int *)(param_1 + 0x14) + 0x14) = local_30.right - local_30.left;
    iVar2 = local_30.bottom - local_30.top;
    *(int *)(*(int *)(param_1 + 0x14) + 0x1c) = iVar2;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



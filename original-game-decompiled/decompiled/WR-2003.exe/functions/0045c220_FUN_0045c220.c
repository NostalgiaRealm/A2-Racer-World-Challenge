
/* ==== FUN_0045c220 @ 0045c220 ==== 
 * signature: undefined FUN_0045c220(void)
 * body: 0045c220-0045c3f9
 */

undefined4 __thiscall FUN_0045c220(int param_1,HWND param_2,uint *param_3,WPARAM param_4)

{
  uint wParam;
  HWND hWnd;
  uint *lParam;
  uint uVar1;
  HWND hWnd_00;
  undefined4 uVar2;
  int iVar3;
  int nHeight;
  code *pcVar4;
  tagRECT local_30;
  tagRECT local_20;
  tagRECT local_10;
  
  uVar1 = (uint)param_2;
  *(HWND *)(*(int *)(param_1 + 0x14) + 0x18) = param_2;
  *(uint **)(*(int *)(param_1 + 0x14) + 0x20) = param_3;
  iVar3 = *(int *)(param_1 + 0x14);
  wParam = *(uint *)(iVar3 + 0x24);
  pcVar4 = SendMessageA_exref;
  if ((wParam != 0) && (*(char *)(iVar3 + 0x28) != '\0')) {
    if ((wParam == 0) || (*(undefined4 **)(iVar3 + 0xc) == (undefined4 *)0x0)) {
      param_2 = (HWND)0x0;
    }
    else {
      param_2 = (HWND)**(undefined4 **)(iVar3 + 0xc);
    }
    SendMessageA(param_2,5,param_4,(int)param_3 << 0x10 | uVar1 & 0xffff);
    GetClientRect(*(HWND *)(*(int *)(param_1 + 0x14) + 4),&local_30);
    lParam = (uint *)FUN_00423d90(wParam * 4);
    uVar1 = 0;
    param_3 = lParam;
    if (wParam != 1) {
      do {
        uVar1 = uVar1 + 1;
        *param_3 = (uVar1 * local_30.right) / wParam;
        param_3 = param_3 + 1;
      } while (uVar1 < wParam - 1);
    }
    lParam[wParam - 1] = local_30.right;
    pcVar4 = SendMessageA_exref;
    SendMessageA(param_2,0x404,wParam,(LPARAM)lParam);
    SendMessageA(param_2,0xf,0,0);
    FUN_00423dd0(lParam);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  hWnd = *(HWND *)(iVar3 + 8);
  if (hWnd != (HWND)0x0) {
    GetClientRect(*(HWND *)(iVar3 + 4),&local_20);
    iVar3 = *(int *)(param_1 + 0x14);
    nHeight = local_20.bottom - local_20.top;
    if (*(char *)(iVar3 + 0x28) != '\0') {
      if ((*(int *)(iVar3 + 0x24) == 0) || (*(undefined4 **)(iVar3 + 0xc) == (undefined4 *)0x0)) {
        hWnd_00 = (HWND)0x0;
      }
      else {
        hWnd_00 = (HWND)**(undefined4 **)(iVar3 + 0xc);
      }
      GetWindowRect(hWnd_00,&local_10);
      nHeight = nHeight + (local_10.top - local_10.bottom);
    }
    MoveWindow(hWnd,0,0,local_20.right - local_20.left,nHeight,0);
    iVar3 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar3 + 0x28) != '\0') {
      if ((*(int *)(iVar3 + 0x24) == 0) || (*(undefined4 **)(iVar3 + 0xc) == (undefined4 *)0x0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = **(undefined4 **)(iVar3 + 0xc);
      }
      (*pcVar4)(uVar2,0xf,0,0);
    }
    GetWindowRect(hWnd,&local_30);
    *(LONG *)(*(int *)(param_1 + 0x14) + 0x14) = local_30.right - local_30.left;
    iVar3 = local_30.bottom - local_30.top;
    *(int *)(*(int *)(param_1 + 0x14) + 0x1c) = iVar3;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



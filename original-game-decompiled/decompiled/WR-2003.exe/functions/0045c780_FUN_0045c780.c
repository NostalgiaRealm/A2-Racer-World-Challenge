
/* ==== FUN_0045c780 @ 0045c780 ==== 
 * signature: undefined FUN_0045c780(void)
 * body: 0045c780-0045c8ca
 */

void FUN_0045c780(HWND param_1)

{
  int iVar1;
  WPARAM wParam;
  code *pcVar2;
  int *lParam;
  char cVar3;
  undefined4 *local_108;
  WPARAM local_104;
  undefined1 local_100 [256];
  
  pcVar2 = SendDlgItemMessageA_exref;
  SendDlgItemMessageA(param_1,0x3ea,0x14b,0,0);
  if (DAT_006643ac != '\0') {
    if (DAT_006643a4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_006643a4 + 0x18);
    }
    local_104 = 0;
    if (iVar1 != 0) {
      local_108 = *(undefined4 **)(iVar1 + 4);
      while (local_108 != (undefined4 *)0x0) {
        if (local_108 == (undefined4 *)0x0) {
          lParam = (int *)0x0;
        }
        else {
          lParam = (int *)*local_108;
          local_108 = (undefined4 *)local_108[1];
        }
        iVar1 = lParam[7];
        FUN_005595ff(local_100,s__u_x__u_x__u_bpp_0063de2c,*lParam,lParam[1],(char)iVar1);
        wParam = (*pcVar2)(param_1,0x3ea,0x143,0,local_100);
        SendDlgItemMessageA(param_1,0x3ea,0x151,wParam,(LPARAM)lParam);
        pcVar2 = SendDlgItemMessageA_exref;
        if (((*lParam == 0x280) && (lParam[1] == 0x1e0)) && ((char)iVar1 == '\x10')) {
          local_104 = wParam;
        }
      }
    }
    cVar3 = '\0';
    (*pcVar2)(param_1,0x3ea,0x14e,local_104,0);
    if (cVar3 != '\0') {
      DAT_006643a8 = (*pcVar2)(param_1,0x3ea,0x150,0,0);
      return;
    }
    DAT_006643a8 = 0;
  }
  return;
}



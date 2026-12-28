
/* ==== FUN_0045c8d0 @ 0045c8d0 ==== 
 * signature: undefined FUN_0045c8d0(void)
 * body: 0045c8d0-0045cb9d
 */

undefined4 FUN_0045c8d0(HWND param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  WPARAM WVar3;
  LRESULT LVar4;
  
  if (param_2 == 0x110) {
    SetWindowTextA(param_1,s_Select_Display_Device_0063de58);
    SendDlgItemMessageA(param_1,0x3e9,0x14b,0,0);
    WVar3 = SendDlgItemMessageA(param_1,0x3e9,0x143,0,0x63de4c);
    SendDlgItemMessageA(param_1,0x3e9,0x151,WVar3,0);
    SendDlgItemMessageA(param_1,0x3e9,0x14e,0,0);
    DAT_006643ac = '\0';
    WVar3 = SendDlgItemMessageA(param_1,0x3e9,0x143,0,0x63de40);
    SendDlgItemMessageA(param_1,0x3e9,0x151,WVar3,1);
  }
  else {
    if (param_2 != 0x111) {
      return 0;
    }
    uVar2 = param_3 & 0xffff;
    if (uVar2 < 0x3e9) {
      if (uVar2 == 1000) {
        if (param_3 >> 0x10 == 2) {
          SendMessageA(param_1,0x111,1,0);
        }
        WVar3 = SendDlgItemMessageA(param_1,1000,0x147,0,0);
        if (-1 < (int)WVar3) {
          DAT_006643a4 = SendDlgItemMessageA(param_1,1000,0x150,WVar3,0);
          FUN_0045c780(param_1);
          return 1;
        }
        DAT_006643a4 = 0;
        FUN_0045c780(param_1);
        return 1;
      }
      if (uVar2 == 1) {
        WVar3 = SendDlgItemMessageA(param_1,1000,0x147,0,0);
        if ((int)WVar3 < 0) {
          DAT_006643a4 = 0;
        }
        else {
          DAT_006643a4 = SendDlgItemMessageA(param_1,1000,0x150,WVar3,0);
        }
        WVar3 = SendDlgItemMessageA(param_1,0x3ea,0x147,0,0);
        if ((int)WVar3 < 0) {
          DAT_006643a8 = 0;
        }
        else {
          DAT_006643a8 = SendDlgItemMessageA(param_1,0x3ea,0x150,WVar3,0);
        }
        LVar4 = SendDlgItemMessageA(param_1,0x3eb,0xf2,0,0);
        DAT_006643ad = (byte)LVar4 & 1;
        SendDlgItemMessageA(param_1,0x3e9,0x14b,0,0);
        SendDlgItemMessageA(param_1,1000,0x14b,0,0);
        SendDlgItemMessageA(param_1,0x3ea,0x14b,0,0);
        EndDialog(param_1,1);
        return 1;
      }
      if (uVar2 != 2) {
        return 0;
      }
      SendDlgItemMessageA(param_1,0x3e9,0x14b,0,0);
      SendDlgItemMessageA(param_1,1000,0x14b,0,0);
      SendDlgItemMessageA(param_1,0x3ea,0x14b,0,0);
      EndDialog(param_1,0);
      return 1;
    }
    if (uVar2 != 0x3e9) {
      return 0;
    }
    WVar3 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
    cVar1 = DAT_006643ac;
    if (-1 < (int)WVar3) {
      LVar4 = SendDlgItemMessageA(param_1,0x3e9,0x150,WVar3,0);
      DAT_006643ac = LVar4 != 0;
    }
    if (cVar1 == DAT_006643ac) {
      return 1;
    }
  }
  FUN_0045c6c0(param_1);
  FUN_0045c780(param_1);
  return 1;
}



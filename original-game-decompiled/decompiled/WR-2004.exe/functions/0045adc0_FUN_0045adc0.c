
/* ==== FUN_0045adc0 @ 0045adc0 ==== 
 * signature: undefined FUN_0045adc0(void)
 * body: 0045adc0-0045b08d
 */

undefined4 FUN_0045adc0(HWND param_1,int param_2,uint param_3)

{
  char cVar1;
  WPARAM WVar2;
  LRESULT LVar3;
  uint uVar4;
  
  if (param_2 == 0x110) {
    SetWindowTextA(param_1,s_Select_Display_Device_0062fc88);
    SendDlgItemMessageA(param_1,0x3e9,0x14b,0,0);
    WVar2 = SendDlgItemMessageA(param_1,0x3e9,0x143,0,0x62fc7c);
    SendDlgItemMessageA(param_1,0x3e9,0x151,WVar2,0);
    SendDlgItemMessageA(param_1,0x3e9,0x14e,0,0);
    DAT_00655eac = '\0';
    WVar2 = SendDlgItemMessageA(param_1,0x3e9,0x143,0,0x62fc70);
    SendDlgItemMessageA(param_1,0x3e9,0x151,WVar2,1);
  }
  else {
    if (param_2 != 0x111) {
      return 0;
    }
    uVar4 = param_3 & 0xffff;
    if (uVar4 < 0x3e9) {
      if (uVar4 == 1000) {
        if (param_3 >> 0x10 == 2) {
          SendMessageA(param_1,0x111,1,0);
        }
        WVar2 = SendDlgItemMessageA(param_1,1000,0x147,0,0);
        if (-1 < (int)WVar2) {
          DAT_00655ea4 = SendDlgItemMessageA(param_1,1000,0x150,WVar2,0);
          FUN_0045ac70(param_1);
          return 1;
        }
        DAT_00655ea4 = 0;
        FUN_0045ac70(param_1);
        return 1;
      }
      if (uVar4 == 1) {
        WVar2 = SendDlgItemMessageA(param_1,1000,0x147,0,0);
        if ((int)WVar2 < 0) {
          DAT_00655ea4 = 0;
        }
        else {
          DAT_00655ea4 = SendDlgItemMessageA(param_1,1000,0x150,WVar2,0);
        }
        WVar2 = SendDlgItemMessageA(param_1,0x3ea,0x147,0,0);
        if ((int)WVar2 < 0) {
          DAT_00655ea8 = 0;
        }
        else {
          DAT_00655ea8 = SendDlgItemMessageA(param_1,0x3ea,0x150,WVar2,0);
        }
        LVar3 = SendDlgItemMessageA(param_1,0x3eb,0xf2,0,0);
        DAT_00655ead = (byte)LVar3 & 1;
        SendDlgItemMessageA(param_1,0x3e9,0x14b,0,0);
        SendDlgItemMessageA(param_1,1000,0x14b,0,0);
        SendDlgItemMessageA(param_1,0x3ea,0x14b,0,0);
        EndDialog(param_1,1);
        return 1;
      }
      if (uVar4 != 2) {
        return 0;
      }
      SendDlgItemMessageA(param_1,0x3e9,0x14b,0,0);
      SendDlgItemMessageA(param_1,1000,0x14b,0,0);
      SendDlgItemMessageA(param_1,0x3ea,0x14b,0,0);
      EndDialog(param_1,0);
      return 1;
    }
    if (uVar4 != 0x3e9) {
      return 0;
    }
    WVar2 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
    cVar1 = DAT_00655eac;
    if (-1 < (int)WVar2) {
      LVar3 = SendDlgItemMessageA(param_1,0x3e9,0x150,WVar2,0);
      DAT_00655eac = LVar3 != 0;
    }
    if (cVar1 == DAT_00655eac) {
      return 1;
    }
  }
  FUN_0045abb0(param_1);
  FUN_0045ac70(param_1);
  return 1;
}



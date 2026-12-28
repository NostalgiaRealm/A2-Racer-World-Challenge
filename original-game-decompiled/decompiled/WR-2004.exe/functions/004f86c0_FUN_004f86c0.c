
/* ==== FUN_004f86c0 @ 004f86c0 ==== 
 * signature: undefined FUN_004f86c0(void)
 * body: 004f86c0-004f87ab
 */

int FUN_004f86c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    if (-1 < (int)(&DAT_006573f4)[param_1 * 4]) {
      iVar1 = (&DAT_006573f8)[param_1 * 4];
      if (*(int *)(&DAT_006573f0 + param_1 * 0x10) == 0) {
        iVar2 = FUN_004f93d0((&DAT_006573f4)[param_1 * 4],param_2,param_3);
        if (-1 < iVar2) {
          return iVar2;
        }
        if (DAT_00657700 == -7) {
          return -1;
        }
        _strncpy(&DAT_00657600,(char *)(iVar1 + 0xc),0xff);
        DAT_00657700 = 0xfffffff9;
        return -1;
      }
      if (*(int *)(&DAT_006573f0 + param_1 * 0x10) == 1) {
        iVar1 = FUN_00560fed();
        return iVar1;
      }
      if (DAT_00657700 == -7) {
        return -1;
      }
      _strncpy(&DAT_00657600,s_FTP_Client_disabled_on_compile_t_0063a308,0xff);
      DAT_00657700 = 0xfffffff9;
      return -1;
    }
  }
  if (DAT_00657700 != -6) {
    _strncpy(&DAT_00657600,s_Invalid_handle_0063a2d4,0xff);
    DAT_00657700 = -6;
  }
  return -1;
}



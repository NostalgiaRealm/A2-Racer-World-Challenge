
/* ==== FUN_004fd140 @ 004fd140 ==== 
 * signature: undefined FUN_004fd140(void)
 * body: 004fd140-004fd21c
 */

int FUN_004fd140(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *_Source;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar2 = (&DAT_00665964)[param_1 * 4];
    if (-1 < iVar2) {
      iVar1 = (&DAT_00665968)[param_1 * 4];
      if (*(int *)(&DAT_00665960 + param_1 * 0x10) == 0) {
        iVar2 = FUN_004fde80(iVar2,param_2,param_3);
        if (-1 < iVar2) {
          return iVar2;
        }
        if (DAT_00665c6c == -7) {
          return -1;
        }
        _Source = (char *)(iVar1 + 0xc);
      }
      else {
        if (*(int *)(&DAT_00665960 + param_1 * 0x10) == 1) {
          iVar2 = FUN_00566b1d(iVar2,param_2,param_3);
          return iVar2;
        }
        if (DAT_00665c6c == -7) {
          return -1;
        }
        _Source = s_FTP_Client_disabled_on_compile_t_0064878c;
      }
      _strncpy(&DAT_00665b6c,_Source,0xff);
      DAT_00665c6c = 0xfffffff9;
      return -1;
    }
  }
  if (DAT_00665c6c != -6) {
    _strncpy(&DAT_00665b6c,s_Invalid_handle_00648758,0xff);
    DAT_00665c6c = -6;
  }
  return -1;
}



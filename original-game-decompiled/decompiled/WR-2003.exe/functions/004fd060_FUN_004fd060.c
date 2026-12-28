
/* ==== FUN_004fd060 @ 004fd060 ==== 
 * signature: undefined FUN_004fd060(void)
 * body: 004fd060-004fd13e
 */

undefined4 FUN_004fd060(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *_Source;
  
  if (DAT_006486fc == '\0') {
    uVar1 = 0xfffffff8;
    if (DAT_00665c6c == -8) {
      return 0xffffffff;
    }
    _Source = s_Writing_is_not_allowed__00648774;
  }
  else if (((param_1 < 0) || (0x1f < param_1)) || ((int)(&DAT_00665964)[param_1 * 4] < 0)) {
    uVar1 = 0xfffffffa;
    if (DAT_00665c6c == -6) {
      return 0xffffffff;
    }
    _Source = s_Invalid_handle_00648758;
  }
  else {
    if (*(int *)(&DAT_00665960 + param_1 * 0x10) == 1) {
      if (DAT_00665c6c != 0) {
        _strncpy(&DAT_00665b6c,&DAT_006633a4,0xff);
        DAT_00665c6c = 0;
      }
      uVar1 = FUN_005617ea((&DAT_00665964)[param_1 * 4],param_2,param_3);
      return uVar1;
    }
    uVar1 = 0xfffffff9;
    if (DAT_00665c6c == -7) {
      return 0xffffffff;
    }
    _Source = s_Unsupported_00648768;
  }
  _strncpy(&DAT_00665b6c,_Source,0xff);
  DAT_00665c6c = uVar1;
  return 0xffffffff;
}



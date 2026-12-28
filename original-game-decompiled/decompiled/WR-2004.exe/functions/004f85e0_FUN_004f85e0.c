
/* ==== FUN_004f85e0 @ 004f85e0 ==== 
 * signature: undefined FUN_004f85e0(void)
 * body: 004f85e0-004f86b9
 */

undefined4 FUN_004f85e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *_Source;
  
  if (DAT_0063a278 == '\0') {
    uVar1 = 0xfffffff8;
    if (DAT_00657700 == -8) {
      return 0xffffffff;
    }
    _Source = s_Writing_is_not_allowed__0063a2f0;
  }
  else if (((param_1 < 0) || (0x1f < param_1)) || ((int)(&DAT_006573f4)[param_1 * 4] < 0)) {
    uVar1 = 0xfffffffa;
    if (DAT_00657700 == -6) {
      return 0xffffffff;
    }
    _Source = s_Invalid_handle_0063a2d4;
  }
  else {
    if (*(int *)(&DAT_006573f0 + param_1 * 0x10) == 1) {
      if (DAT_00657700 != 0) {
        _strncpy(&DAT_00657600,&DAT_00654ebc,0xff);
        DAT_00657700 = 0;
      }
      uVar1 = FUN_0055bcba((&DAT_006573f4)[param_1 * 4],param_2,param_3);
      return uVar1;
    }
    uVar1 = 0xfffffff9;
    if (DAT_00657700 == -7) {
      return 0xffffffff;
    }
    _Source = s_Unsupported_0063a2e4;
  }
  _strncpy(&DAT_00657600,_Source,0xff);
  DAT_00657700 = uVar1;
  return 0xffffffff;
}



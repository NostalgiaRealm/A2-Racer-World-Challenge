
/* ==== FUN_004f87b0 @ 004f87b0 ==== 
 * signature: undefined FUN_004f87b0(void)
 * body: 004f87b0-004f887c
 */

int FUN_004f87b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar1 = (&DAT_006573f4)[param_1 * 4];
    if (-1 < iVar1) {
      iVar2 = (&DAT_006573f8)[param_1 * 4];
      if (*(int *)(&DAT_006573f0 + param_1 * 0x10) == 0) {
        iVar3 = FUN_004f9350(iVar1);
        if ((iVar3 < 0) && (DAT_00657700 != -7)) {
          _strncpy(&DAT_00657600,(char *)(iVar2 + 0xc),0xff);
          DAT_00657700 = -7;
        }
      }
      else {
        iVar3 = param_1;
        if (*(int *)(&DAT_006573f0 + param_1 * 0x10) == 1) {
          iVar3 = FUN_00558e17(iVar1);
        }
      }
      (&DAT_006573f4)[param_1 * 4] = 0xffffffff;
      (&DAT_006573f8)[param_1 * 4] = 0;
      return iVar3;
    }
  }
  if (DAT_00657700 != -6) {
    _strncpy(&DAT_00657600,s_Invalid_handle_0063a2d4,0xff);
    DAT_00657700 = -6;
  }
  return -1;
}



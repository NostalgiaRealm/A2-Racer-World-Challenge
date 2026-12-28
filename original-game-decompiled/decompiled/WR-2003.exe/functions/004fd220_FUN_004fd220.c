
/* ==== FUN_004fd220 @ 004fd220 ==== 
 * signature: undefined FUN_004fd220(void)
 * body: 004fd220-004fd2ec
 */

int FUN_004fd220(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar1 = (&DAT_00665964)[param_1 * 4];
    if (-1 < iVar1) {
      iVar2 = (&DAT_00665968)[param_1 * 4];
      if (*(int *)(&DAT_00665960 + param_1 * 0x10) == 0) {
        iVar3 = FUN_004fde00(iVar1);
        if ((iVar3 < 0) && (DAT_00665c6c != -7)) {
          _strncpy(&DAT_00665b6c,(char *)(iVar2 + 0xc),0xff);
          DAT_00665c6c = -7;
        }
      }
      else {
        iVar3 = param_1;
        if (*(int *)(&DAT_00665960 + param_1 * 0x10) == 1) {
          iVar3 = FUN_0055e947(iVar1);
        }
      }
      (&DAT_00665964)[param_1 * 4] = 0xffffffff;
      (&DAT_00665968)[param_1 * 4] = 0;
      return iVar3;
    }
  }
  if (DAT_00665c6c != -6) {
    _strncpy(&DAT_00665b6c,s_Invalid_handle_00648758,0xff);
    DAT_00665c6c = -6;
  }
  return -1;
}



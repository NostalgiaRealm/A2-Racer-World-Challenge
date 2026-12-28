
/* ==== FUN_00475d20 @ 00475d20 ==== 
 * signature: undefined FUN_00475d20(void)
 * body: 00475d20-00475d76
 */

undefined4 * __thiscall FUN_00475d20(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_2 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar5 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar4 = ~uVar3 - 1;
    if (iVar4 != 0) {
      uVar2 = FUN_004751e0(param_2,iVar4,iVar4);
      *param_1 = uVar2;
      return param_1;
    }
  }
  if (DAT_006560a8 == (short *)0x0) {
    DAT_006560a8 = (short *)FUN_004751e0(0,0,0);
  }
  *DAT_006560a8 = *DAT_006560a8 + 1;
  *param_1 = DAT_006560a8;
  return param_1;
}



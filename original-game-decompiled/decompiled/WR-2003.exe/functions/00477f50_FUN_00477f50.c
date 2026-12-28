
/* ==== FUN_00477f50 @ 00477f50 ==== 
 * signature: undefined FUN_00477f50(void)
 * body: 00477f50-00477f87;00477f89-00477f8b;00477f94-00477fa6
 */

undefined4 * __thiscall FUN_00477f50(undefined4 *param_1,char *param_2)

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
      uVar2 = FUN_00477340(param_2,iVar4,iVar4);
      *param_1 = uVar2;
      return param_1;
    }
  }
  if (DAT_006645dc == (short *)0x0) {
    DAT_006645dc = (short *)FUN_00477340(0,0,0);
  }
  *DAT_006645dc = *DAT_006645dc + 1;
  *param_1 = DAT_006645dc;
  return param_1;
}



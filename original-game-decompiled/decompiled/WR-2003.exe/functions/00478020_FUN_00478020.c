
/* ==== FUN_00478020 @ 00478020 ==== 
 * signature: undefined FUN_00478020(void)
 * body: 00478020-0047808d
 */

undefined4 * __thiscall FUN_00478020(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_4 == -1) {
    uVar3 = 0xffffffff;
    pcVar4 = (char *)(*param_2 + 6 + param_3);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    param_4 = ~uVar3 - 1;
  }
  if (param_4 == 0) {
    if (DAT_006645dc == (short *)0x0) {
      DAT_006645dc = (short *)FUN_00477340(0,0,0);
    }
    *DAT_006645dc = *DAT_006645dc + 1;
    *param_1 = DAT_006645dc;
    return param_1;
  }
  uVar2 = FUN_00477340(*param_2 + 6 + param_3,param_4,param_4);
  *param_1 = uVar2;
  return param_1;
}



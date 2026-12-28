
/* ==== FUN_00478130 @ 00478130 ==== 
 * signature: undefined FUN_00478130(void)
 * body: 00478130-00478158;0047815a-0047817b;0047817d-004781b8
 */

undefined4 * __thiscall FUN_00478130(undefined4 *param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  *(short *)*param_1 = *(short *)*param_1 + -1;
  if (*(short *)*param_1 == 0) {
    uVar2 = ((short *)*param_1)[2];
    if (DAT_006645f4 == 0) {
      FUN_0047bac0();
    }
    FUN_0047bb80(*param_1,uVar2 + 6);
  }
  if (param_2 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar5 = ~uVar4 - 1;
    if (iVar5 != 0) {
      uVar3 = FUN_00477340(param_2,iVar5,iVar5);
      *param_1 = uVar3;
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



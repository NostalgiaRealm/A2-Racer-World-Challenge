
/* ==== FUN_00477e60 @ 00477e60 ==== 
 * signature: undefined FUN_00477e60(void)
 * body: 00477e60-00477f10
 */

undefined4 * FUN_00477e60(undefined4 *param_1,char *param_2,int *param_3)

{
  char cVar1;
  ushort uVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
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
      psVar3 = (short *)FUN_00477340(param_2,iVar5,iVar5);
      goto LAB_00477ea5;
    }
  }
  if (DAT_006645dc == (short *)0x0) {
    DAT_006645dc = (short *)FUN_00477340(0,0,0);
  }
  *DAT_006645dc = *DAT_006645dc + 1;
  psVar3 = DAT_006645dc;
LAB_00477ea5:
  FUN_004773d0(*param_3 + 6,*(undefined2 *)(*param_3 + 2));
  *param_1 = psVar3;
  *psVar3 = *psVar3 + 1;
  *psVar3 = *psVar3 + -1;
  if (*psVar3 == 0) {
    uVar2 = psVar3[2];
    if (DAT_006645f4 == 0) {
      FUN_0047bac0();
    }
    FUN_0047bb80(psVar3,uVar2 + 6);
    return param_1;
  }
  return param_1;
}



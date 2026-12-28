
/* ==== FUN_00477a70 @ 00477a70 ==== 
 * signature: undefined FUN_00477a70(void)
 * body: 00477a70-00477af7
 */

undefined4 * __thiscall FUN_00477a70(int *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar5 = 0xffffffff;
  pcVar6 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = (uint)*(ushort *)(*param_1 + 2);
  psVar4 = (short *)FUN_00477340(*param_1 + 6,uVar3 + (~uVar5 - 1),uVar3);
  FUN_004773d0(param_3,~uVar5 - 1);
  *param_2 = psVar4;
  *psVar4 = *psVar4 + 1;
  *psVar4 = *psVar4 + -1;
  if (*psVar4 == 0) {
    uVar2 = psVar4[2];
    if (DAT_006645f4 == 0) {
      FUN_0047bac0();
    }
    FUN_0047bb80(psVar4,uVar2 + 6);
  }
  return param_2;
}



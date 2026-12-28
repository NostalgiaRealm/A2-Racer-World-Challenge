
/* ==== FUN_0047c2d0 @ 0047c2d0 ==== 
 * signature: undefined FUN_0047c2d0(void)
 * body: 0047c2d0-0047c335
 */

undefined4 FUN_0047c2d0(undefined4 param_1,char *param_2,char param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  iVar6 = 0;
  pcVar4 = param_2;
  if (param_4 != 0) {
    do {
      iVar3 = FUN_0055a250(pcVar4,(int)param_3);
      if (iVar3 == 0) {
        uVar5 = 0xffffffff;
        iVar6 = 0;
        pcVar4 = param_2;
        goto code_r0x0047c334;
      }
      pcVar4 = (char *)(iVar3 + 1);
      iVar6 = iVar6 + 1;
    } while (iVar6 != param_4);
  }
  cVar2 = *pcVar4;
  pcVar7 = pcVar4;
  while ((cVar2 != '\0' && (cVar2 != param_3))) {
    pcVar1 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar1;
  }
  iVar6 = (int)pcVar7 - (int)pcVar4;
  goto LAB_0047c315;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar2 == '\0') break;
code_r0x0047c334:
    if (uVar5 == 0) break;
  }
  pcVar4 = param_2 + (~uVar5 - 1);
LAB_0047c315:
  FUN_00477fb0(pcVar4,0,iVar6);
  return param_1;
}



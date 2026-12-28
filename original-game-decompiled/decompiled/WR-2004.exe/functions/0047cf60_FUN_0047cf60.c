
/* ==== FUN_0047cf60 @ 0047cf60 ==== 
 * signature: undefined FUN_0047cf60(void)
 * body: 0047cf60-0047d016
 */

void FUN_0047cf60(undefined *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_160 [352];
  
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_00631e70;
  }
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_00631e70;
  }
  FUN_00553aaf(local_160,s___80s___d___Assertion_fails____8_00631e40,param_2,param_3,param_1);
  iVar3 = FUN_00554c20(s_DaviLowLevelAbort_log_00631e24,&DAT_00631e3c);
  if (iVar3 != 0) {
    uVar4 = 0xffffffff;
    pcVar5 = local_160;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_00554af6(local_160,1,~uVar4 - 1,iVar3);
    FUN_00553efb(iVar3);
  }
  FUN_0047e3b0(local_160);
  FUN_00403770(local_160);
  FUN_0047e240(local_160);
  FUN_0047e2b0(local_160);
  if (DAT_006566cc != '\0') {
    FUN_00554adf();
    return;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



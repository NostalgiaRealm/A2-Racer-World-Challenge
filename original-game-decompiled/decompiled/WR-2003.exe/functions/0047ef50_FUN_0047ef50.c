
/* ==== FUN_0047ef50 @ 0047ef50 ==== 
 * signature: undefined FUN_0047ef50(void)
 * body: 0047ef50-0047f00e
 */

void FUN_0047ef50(undefined *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_164 [352];
  
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_00640150;
  }
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_00640150;
  }
  FUN_005595ff(local_164,s___80s___d___Assertion_fails____8_00640120,param_2,param_3,param_1);
  iVar3 = FUN_0055a770(s_DaviLowLevelAbort_log_00640104,&DAT_0064011c);
  if (iVar3 != 0) {
    uVar4 = 0xffffffff;
    pcVar5 = local_164;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_0055a646(local_164,1,~uVar4 - 1,iVar3);
    FUN_00559a4b(iVar3);
  }
  FUN_004803a0(local_164);
  FUN_00403800(local_164);
  FUN_00480230(local_164);
  FUN_004802a0(local_164);
  if (DAT_00664bf8 != '\0') {
    FUN_0055a62f();
    return;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



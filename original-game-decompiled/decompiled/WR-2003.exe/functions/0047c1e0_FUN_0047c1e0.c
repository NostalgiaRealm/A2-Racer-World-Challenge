
/* ==== FUN_0047c1e0 @ 0047c1e0 ==== 
 * signature: undefined FUN_0047c1e0(void)
 * body: 0047c1e0-0047c29e
 */

undefined4 FUN_0047c1e0(char *param_1,char param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char local_68 [2];
  char acStack_66 [98];
  undefined1 local_4;
  
  iVar7 = 0;
  pcVar6 = param_1;
  if (param_3 != 0) {
    do {
      iVar3 = FUN_0055a250(pcVar6,(int)param_2);
      if (iVar3 == 0) {
        uVar5 = 0xffffffff;
        iVar7 = 0;
        pcVar6 = param_1;
        goto code_r0x0047c257;
      }
      iVar7 = iVar7 + 1;
      pcVar6 = (char *)(iVar3 + 1);
    } while (iVar7 != param_3);
  }
  cVar2 = *pcVar6;
  pcVar4 = pcVar6;
  while ((cVar2 != '\0' && (cVar2 != param_2))) {
    pcVar1 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
    cVar2 = *pcVar1;
  }
  iVar7 = (int)pcVar4 - (int)pcVar6;
  if (99 < iVar7) {
    pcVar4 = local_68;
    for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *(undefined2 *)pcVar4 = *(undefined2 *)pcVar6;
    pcVar4[2] = pcVar6[2];
    local_4 = 0;
    goto LAB_0047c275;
  }
  goto LAB_0047c260;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar2 == '\0') break;
code_r0x0047c257:
    if (uVar5 == 0) break;
  }
  pcVar6 = param_1 + (~uVar5 - 1);
LAB_0047c260:
  pcVar4 = local_68;
  for (uVar5 = iVar7 + 1U >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar5 = iVar7 + 1U & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar4 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar4 = pcVar4 + 1;
  }
LAB_0047c275:
  iVar7 = FUN_0047d120(local_68);
  if ((iVar7 != 1) && (iVar7 != 3)) {
    return 0;
  }
  return 1;
}



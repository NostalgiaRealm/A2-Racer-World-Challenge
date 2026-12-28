
/* ==== FUN_0047c830 @ 0047c830 ==== 
 * signature: undefined FUN_0047c830(void)
 * body: 0047c830-0047c8e2
 */

char * FUN_0047c830(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int local_c;
  
  uVar5 = 0xffffffff;
  pcVar8 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar2 != '\0');
  uVar6 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar2 != '\0');
  if ((int)(~uVar5 - 1) <= (int)(~uVar6 - 1)) {
    iVar7 = (~uVar6 - 1) - (~uVar5 - 1);
    local_c = 0;
    pcVar8 = param_1;
    if (-1 < iVar7) {
      do {
        pcVar9 = param_2;
        if (*pcVar8 != '\0') {
          while (cVar2 = *pcVar9, cVar2 != '\0') {
            iVar3 = FUN_005594b1(pcVar9[(int)pcVar8 - (int)param_2]);
            iVar4 = FUN_005594b1(cVar2);
            if ((iVar3 != iVar4) ||
               (pcVar1 = pcVar9 + ((int)pcVar8 - (int)param_2) + 1, pcVar9 = pcVar9 + 1,
               *pcVar1 == '\0')) break;
          }
        }
        if (*pcVar9 == '\0') {
          return param_1 + local_c;
        }
        local_c = local_c + 1;
        pcVar8 = pcVar8 + 1;
      } while (local_c <= iVar7);
    }
  }
  return (char *)0x0;
}




/* ==== FUN_0047a890 @ 0047a890 ==== 
 * signature: undefined FUN_0047a890(void)
 * body: 0047a890-0047a940
 */

char * FUN_0047a890(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  
  uVar5 = 0xffffffff;
  pcVar9 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  uVar6 = 0xffffffff;
  pcVar9 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  if ((int)(~uVar5 - 1) <= (int)(~uVar6 - 1)) {
    iVar8 = 0;
    iVar7 = (~uVar6 - 1) - (~uVar5 - 1);
    if (-1 < iVar7) {
      do {
        pcVar9 = param_2;
        if (param_1[iVar8] != '\0') {
          do {
            cVar2 = *pcVar9;
            if (cVar2 == '\0') goto LAB_0047a936;
            iVar3 = FUN_00553961(pcVar9[(int)(param_1 + (iVar8 - (int)param_2))]);
            iVar4 = FUN_00553961(cVar2);
          } while ((iVar3 == iVar4) &&
                  (pcVar1 = pcVar9 + (int)(param_1 + (iVar8 - (int)param_2) + 1),
                  pcVar9 = pcVar9 + 1, *pcVar1 != '\0'));
        }
        if (*pcVar9 == '\0') {
LAB_0047a936:
          return param_1 + iVar8;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 <= iVar7);
    }
  }
  return (char *)0x0;
}



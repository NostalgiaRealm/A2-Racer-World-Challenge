
/* ==== FUN_0047d080 @ 0047d080 ==== 
 * signature: undefined FUN_0047d080(void)
 * body: 0047d080-0047d16b
 */

int __thiscall FUN_0047d080(int param_1,char *param_2,int param_3,int param_4,int *param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  
  pcVar1 = (char *)((int)param_2 + param_4);
  cVar2 = *pcVar1;
  *param_5 = 0;
  local_c = param_4 + -3;
  local_8 = 0;
  iVar5 = 3;
  local_10 = 0;
  if (0 < local_c) {
    param_2 = pcVar1 + -3;
    do {
      if (*(int *)(param_1 + 4) <= iVar5) break;
      if (cVar2 == *param_2) {
        iVar7 = iVar5;
        if (param_3 < param_4 + iVar5) {
          iVar7 = param_3 - param_4;
        }
        if (*pcVar1 == *param_2) {
          iVar4 = 0;
          pcVar6 = param_2;
          do {
            if ((0xfe < iVar4) || (iVar7 <= iVar4)) break;
            iVar3 = iVar4 + 1;
            iVar4 = iVar4 + 1;
            pcVar6 = pcVar6 + 1;
          } while (pcVar1[iVar3] == *pcVar6);
          if ((3 < iVar4) && (local_10 < iVar4)) {
            local_10 = iVar4;
            local_8 = iVar5;
          }
        }
      }
      iVar5 = iVar5 + 1;
      param_2 = param_2 + -1;
      local_c = local_c + -1;
    } while (0 < local_c);
    if ((0 < local_10) && (0 < local_8)) {
      *param_5 = local_10;
      return local_8;
    }
  }
  return -1;
}



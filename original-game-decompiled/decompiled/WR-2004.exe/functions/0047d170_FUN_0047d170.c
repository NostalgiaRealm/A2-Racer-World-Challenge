
/* ==== FUN_0047d170 @ 0047d170 ==== 
 * signature: undefined FUN_0047d170(void)
 * body: 0047d170-0047d24d
 */

int __thiscall FUN_0047d170(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int local_c;
  int local_4;
  
  cVar1 = *(char *)(param_2 + param_4);
  *param_5 = 0;
  iVar4 = param_4 + -1;
  local_4 = 0;
  iVar3 = 1;
  local_c = 0;
  if (0 < iVar4) {
    do {
      if (*(int *)(param_1 + 4) <= iVar3) break;
      pcVar5 = (char *)(param_2 + iVar4);
      if (cVar1 == *pcVar5) {
        iVar6 = iVar3;
        if (param_3 < iVar3 + param_4) {
          iVar6 = param_3 - param_4;
        }
        iVar2 = 0;
        if (0 < iVar4) {
          iVar2 = 0;
          do {
            if (((iVar6 <= iVar2) || (0xfe < iVar2)) ||
               (*(char *)(param_2 + param_4 + iVar2) != *pcVar5)) break;
            iVar2 = iVar2 + 1;
            pcVar5 = pcVar5 + -1;
          } while (iVar2 < iVar4);
        }
        if (((iVar2 + iVar3 < *(int *)(param_1 + 4)) && (3 < iVar2)) && (local_c < iVar2)) {
          local_c = iVar2;
          local_4 = iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (0 < iVar4);
    if ((0 < local_c) && (0 < local_4)) {
      *param_5 = local_c;
      return local_4;
    }
  }
  return -1;
}



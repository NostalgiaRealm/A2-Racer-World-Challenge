
/* ==== FUN_0047f080 @ 0047f080 ==== 
 * signature: undefined FUN_0047f080(void)
 * body: 0047f080-0047f174
 */

int __thiscall FUN_0047f080(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  cVar2 = *(char *)(param_2 + param_4);
  pcVar1 = (char *)(param_2 + param_4);
  local_c = param_4 + -3;
  *param_5 = 0;
  local_8 = 0;
  iVar4 = 3;
  local_10 = 0;
  if (0 < local_c) {
    local_14 = pcVar1 + -3;
    do {
      if (*(int *)(param_1 + 4) <= iVar4) break;
      if (cVar2 == *local_14) {
        iVar5 = iVar4;
        if (param_3 < iVar4 + param_4) {
          iVar5 = param_3 - param_4;
        }
        iVar3 = 0;
        if (*pcVar1 == *local_14) {
          do {
            if ((0xfe < iVar3) || (iVar5 <= iVar3)) break;
            iVar3 = iVar3 + 1;
          } while (pcVar1[iVar3] == *(char *)((iVar3 - iVar4) + param_2 + param_4));
          if ((3 < iVar3) && (local_10 < iVar3)) {
            local_10 = iVar3;
            local_8 = iVar4;
          }
        }
      }
      iVar4 = iVar4 + 1;
      local_14 = local_14 + -1;
      local_c = local_c + -1;
    } while (0 < local_c);
    if ((0 < local_10) && (0 < local_8)) {
      *param_5 = local_10;
      return local_8;
    }
  }
  return -1;
}



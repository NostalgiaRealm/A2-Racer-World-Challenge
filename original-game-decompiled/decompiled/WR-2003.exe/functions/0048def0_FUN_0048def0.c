
/* ==== FUN_0048def0 @ 0048def0 ==== 
 * signature: undefined FUN_0048def0(void)
 * body: 0048def0-0048dfa7
 */

int __thiscall FUN_0048def0(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  if (*(ushort *)(param_1 + 1) == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar4 = (-(uint)(param_1[2] != 0) & 2) - 1;
  iVar1 = *(ushort *)(param_1 + 1) - 1;
  local_4 = 0;
  *param_3 = '\0';
  do {
    iVar3 = (local_4 + iVar1) / 2;
    iVar2 = (*(code *)param_1[3])
                      (*(undefined4 *)(*param_1 + iVar3 * 8),
                       *(undefined4 *)(*param_1 + 4 + iVar3 * 8),param_2);
    if (iVar2 == 0) {
      *param_3 = '\x01';
      iVar2 = 0;
    }
    else {
      iVar2 = ((-1 < iVar2) - 1 & 0xfffffffe) + 1;
      if (iVar2 == iVar4) {
        local_4 = iVar3 + 1;
      }
      else {
        iVar1 = iVar3 + -1;
      }
    }
  } while ((*param_3 == '\0') && (local_4 <= iVar1));
  if ((*param_3 != '\0') || (iVar1 = iVar3 + 1, iVar2 != iVar4)) {
    iVar1 = iVar3;
  }
  return iVar1;
}



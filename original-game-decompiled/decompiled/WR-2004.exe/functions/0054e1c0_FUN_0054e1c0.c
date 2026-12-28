
/* ==== FUN_0054e1c0 @ 0054e1c0 ==== 
 * signature: undefined FUN_0054e1c0(void)
 * body: 0054e1c0-0054e277
 */

int __thiscall FUN_0054e1c0(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 1) == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar4 = 0;
  iVar2 = *(ushort *)(param_1 + 1) - 1;
  iVar1 = (uint)(param_1[2] != 0) * 2 + -1;
  *param_3 = '\0';
  do {
    iVar5 = (iVar2 + iVar4) / 2;
    iVar3 = (*(code *)param_1[3])
                      (*(undefined4 *)(*param_1 + iVar5 * 8),
                       *(undefined4 *)(*param_1 + 4 + iVar5 * 8),param_2);
    if (iVar3 == 0) {
      *param_3 = '\x01';
      return iVar5;
    }
    iVar3 = (uint)(-1 < iVar3) * 2 + -1;
    if (iVar3 == iVar1) {
      iVar4 = iVar5 + 1;
    }
    else {
      iVar2 = iVar5 + -1;
    }
    if (*param_3 != '\0') goto LAB_0054e25d;
  } while (iVar4 <= iVar2);
  if ((*param_3 != '\0') || (iVar4 = iVar5 + 1, iVar3 != iVar1)) {
LAB_0054e25d:
    iVar4 = iVar5;
  }
  return iVar4;
}



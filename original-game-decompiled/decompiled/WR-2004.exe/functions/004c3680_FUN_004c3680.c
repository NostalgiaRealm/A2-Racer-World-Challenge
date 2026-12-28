
/* ==== FUN_004c3680 @ 004c3680 ==== 
 * signature: undefined FUN_004c3680(void)
 * body: 004c3680-004c3730
 */

int __thiscall FUN_004c3680(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = *(ushort *)(param_1 + 1);
  if (uVar2 == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar6 = param_1[2];
  iVar4 = 0;
  *param_3 = '\0';
  iVar1 = (uint)(iVar6 != 0) * 2 + -1;
  iVar6 = uVar2 - 1;
  do {
    iVar5 = (iVar6 + iVar4) / 2;
    iVar3 = (*(code *)param_1[3])(*(undefined4 *)(*param_1 + iVar5 * 4),param_2);
    if (iVar3 == 0) {
      *param_3 = '\x01';
      return iVar5;
    }
    iVar3 = (uint)(-1 < iVar3) * 2 + -1;
    if (iVar3 == iVar1) {
      iVar4 = iVar5 + 1;
    }
    else {
      iVar6 = iVar5 + -1;
    }
    if (*param_3 != '\0') goto LAB_004c3716;
  } while (iVar4 <= iVar6);
  if ((*param_3 != '\0') || (iVar4 = iVar5 + 1, iVar3 != iVar1)) {
LAB_004c3716:
    iVar4 = iVar5;
  }
  return iVar4;
}



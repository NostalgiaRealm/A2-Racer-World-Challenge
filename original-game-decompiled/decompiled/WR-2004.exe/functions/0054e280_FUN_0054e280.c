
/* ==== FUN_0054e280 @ 0054e280 ==== 
 * signature: undefined FUN_0054e280(void)
 * body: 0054e280-0054e33f
 */

int __thiscall FUN_0054e280(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(ushort *)(param_1 + 4) == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar5 = 0;
  iVar2 = *(ushort *)(param_1 + 4) - 1;
  iVar1 = (uint)(*(int *)(param_1 + 8) != 0) * 2 + -1;
  *param_3 = '\0';
  do {
    iVar6 = (iVar2 + iVar5) / 2;
    uVar3 = FUN_004b42c0(iVar6);
    FUN_0054e340(uVar3);
    iVar4 = (**(code **)(param_1 + 0xc))();
    if (iVar4 == 0) {
      *param_3 = '\x01';
      return iVar6;
    }
    iVar4 = (uint)(-1 < iVar4) * 2 + -1;
    if (iVar4 == iVar1) {
      iVar5 = iVar6 + 1;
    }
    else {
      iVar2 = iVar6 + -1;
    }
    if (*param_3 != '\0') goto LAB_0054e325;
  } while (iVar5 <= iVar2);
  if ((*param_3 != '\0') || (iVar5 = iVar6 + 1, iVar4 != iVar1)) {
LAB_0054e325:
    iVar5 = iVar6;
  }
  return iVar5;
}



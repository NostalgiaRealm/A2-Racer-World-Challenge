
/* ==== FUN_004b4000 @ 004b4000 ==== 
 * signature: undefined FUN_004b4000(void)
 * body: 004b4000-004b40bd
 */

int __thiscall FUN_004b4000(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = *(ushort *)(param_1 + 4);
  if (uVar2 == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar7 = *(int *)(param_1 + 8);
  iVar5 = 0;
  *param_3 = '\0';
  iVar1 = (uint)(iVar7 != 0) * 2 + -1;
  iVar7 = uVar2 - 1;
  do {
    iVar6 = (iVar7 + iVar5) / 2;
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
      iVar7 = iVar6 + -1;
    }
    if (*param_3 != '\0') goto LAB_004b40a3;
  } while (iVar5 <= iVar7);
  if ((*param_3 != '\0') || (iVar5 = iVar6 + 1, iVar4 != iVar1)) {
LAB_004b40a3:
    iVar5 = iVar6;
  }
  return iVar5;
}




/* ==== FUN_0047c000 @ 0047c000 ==== 
 * signature: undefined FUN_0047c000(void)
 * body: 0047c000-0047c0bb
 */

int __thiscall FUN_0047c000(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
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
    uVar9 = param_2;
    uVar3 = FUN_0047c0c0(iVar6);
    uVar8 = extraout_ECX;
    FUN_00475e60(uVar3);
    iVar4 = (**(code **)(param_1 + 0xc))(uVar8,uVar9);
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
    if (*param_3 != '\0') goto LAB_0047c0a1;
  } while (iVar5 <= iVar7);
  if ((*param_3 != '\0') || (iVar5 = iVar6 + 1, iVar4 != iVar1)) {
LAB_0047c0a1:
    iVar5 = iVar6;
  }
  return iVar5;
}



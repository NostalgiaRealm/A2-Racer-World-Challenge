
/* ==== FUN_005f9510 @ 005f9510 ==== 
 * signature: undefined FUN_005f9510(void)
 * body: 005f9510-005f95f5
 */

int __thiscall FUN_005f9510(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_38 [6];
  undefined4 uStack_20;
  int local_c;
  
  uVar2 = *(ushort *)(param_1 + 1);
  if (uVar2 == 0) {
    *param_3 = '\0';
    return 0;
  }
  iVar5 = param_1[2];
  local_c = 0;
  *param_3 = '\0';
  iVar1 = (uint)(iVar5 != 0) * 2 + -1;
  iVar5 = uVar2 - 1;
  do {
    uStack_20 = param_2;
    iVar4 = (local_c + iVar5) / 2;
    puVar6 = (undefined4 *)(*param_1 + iVar4 * 0x18);
    puVar7 = auStack_38;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar3 = (*(code *)param_1[3])();
    if (iVar3 == 0) {
      *param_3 = '\x01';
      return iVar4;
    }
    iVar3 = (uint)(-1 < iVar3) * 2 + -1;
    if (iVar3 == iVar1) {
      local_c = iVar4 + 1;
    }
    else {
      iVar5 = iVar4 + -1;
    }
    if (*param_3 != '\0') goto LAB_005f95ea;
  } while (local_c <= iVar5);
  if ((*param_3 != '\0') || (iVar5 = iVar4 + 1, iVar3 != iVar1)) {
LAB_005f95ea:
    iVar5 = iVar4;
  }
  return iVar5;
}



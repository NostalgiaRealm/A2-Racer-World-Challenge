
/* ==== FUN_004245b0 @ 004245b0 ==== 
 * signature: undefined FUN_004245b0(void)
 * body: 004245b0-0042469e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_004245b0(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = param_3;
  while( true ) {
    uVar8 = uVar8 & param_1[1];
    puVar1 = (uint *)(param_1[3] + uVar8 * 8);
    if (puVar1[1] == 0) {
      _DAT_00000000 = 0;
    }
    if (((*puVar1 | 0x80000000) == param_3) &&
       (iVar5 = (**(code **)*param_1)(puVar1[1],param_2), iVar5 == 1)) break;
    uVar8 = uVar8 + 1;
  }
  uVar2 = puVar1[1];
  iVar5 = param_1[3];
  uVar6 = param_1[2];
  uVar3 = param_1[1];
  param_1[2] = (uVar6 - 1 ^ uVar6) & 0xffffff ^ uVar6;
  uVar6 = uVar3;
  if (*(int *)(iVar5 + 4 + uVar3 * 8) != 0) {
    uVar6 = *(uint *)(iVar5 + uVar3 * 8) & uVar3;
  }
  uVar7 = uVar8 + 1 & uVar3;
  iVar4 = *(int *)(iVar5 + 4 + uVar7 * 8);
  while (iVar4 != 0) {
    uVar9 = uVar3 & *(uint *)(iVar5 + uVar7 * 8);
    if ((int)uVar8 < (int)uVar7) {
      if ((((int)uVar6 <= (int)uVar9) && ((uVar9 != uVar6 || ((int)uVar7 < (int)uVar9)))) ||
         ((int)uVar9 <= (int)uVar8)) {
LAB_0042465e:
        *(undefined4 *)(iVar5 + uVar8 * 8) = *(undefined4 *)(iVar5 + uVar7 * 8);
        *(undefined4 *)(iVar5 + 4 + uVar8 * 8) = *(undefined4 *)(iVar5 + 4 + uVar7 * 8);
        uVar8 = uVar7;
      }
    }
    else {
      if (uVar8 != uVar3) break;
      if ((int)uVar6 <= (int)uVar9) goto LAB_0042465e;
    }
    uVar3 = param_1[1];
    iVar5 = param_1[3];
    uVar7 = uVar7 + 1 & uVar3;
    iVar4 = *(int *)(iVar5 + 4 + uVar7 * 8);
  }
  *(undefined4 *)(param_1[3] + 4 + uVar8 * 8) = 0;
  *(undefined4 *)(param_1[3] + uVar8 * 8) = 0;
  return uVar2;
}



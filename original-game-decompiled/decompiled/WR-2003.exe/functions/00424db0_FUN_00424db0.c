
/* ==== FUN_00424db0 @ 00424db0 ==== 
 * signature: undefined FUN_00424db0(void)
 * body: 00424db0-00424ea5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00424db0(undefined4 *param_1,undefined4 param_2,uint param_3)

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
  
  uVar8 = param_3 & param_1[1];
  while( true ) {
    puVar1 = (uint *)(param_1[3] + uVar8 * 8);
    if (puVar1[1] == 0) {
      _DAT_00000000 = 0;
    }
    if (((*puVar1 | 0x80000000) == param_3) &&
       (iVar5 = (**(code **)*param_1)(puVar1[1],param_2), iVar5 == 1)) break;
    uVar8 = uVar8 + 1 & param_1[1];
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
LAB_00424e65:
        *(undefined4 *)(iVar5 + uVar8 * 8) = *(undefined4 *)(iVar5 + uVar7 * 8);
        *(undefined4 *)(iVar5 + 4 + uVar8 * 8) = *(undefined4 *)(iVar5 + 4 + uVar7 * 8);
        uVar8 = uVar7;
      }
    }
    else {
      if (uVar8 != uVar3) break;
      if ((int)uVar6 <= (int)uVar9) goto LAB_00424e65;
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



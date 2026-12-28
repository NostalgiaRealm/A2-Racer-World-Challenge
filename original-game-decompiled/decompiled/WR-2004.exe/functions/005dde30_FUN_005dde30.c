
/* ==== FUN_005dde30 @ 005dde30 ==== 
 * signature: undefined FUN_005dde30(void)
 * body: 005dde30-005ddee0
 */

undefined4 * __thiscall FUN_005dde30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar5 = param_1;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *param_1 = param_2;
  uVar3 = *param_2;
  param_1[0xf] = uVar3;
  uVar3 = FUN_004235f0(0x18,uVar3);
  param_1[0xe] = uVar3;
  if (0 < (int)param_1[0xf]) {
    iVar4 = 0;
    iVar7 = 0;
    do {
      iVar2 = param_2[1];
      uVar3 = *(undefined4 *)(iVar2 + 4 + iVar6);
      uVar1 = *(undefined4 *)(iVar2 + 8 + iVar6);
      puVar5 = (undefined4 *)(param_1[0xe] + iVar4);
      *puVar5 = *(undefined4 *)(iVar2 + iVar6);
      iVar7 = iVar7 + 1;
      puVar5[1] = uVar3;
      iVar6 = iVar6 + 0x10;
      iVar4 = iVar4 + 0x18;
      puVar5[2] = uVar1;
      *(undefined4 **)(param_1[0xe] + -8 + iVar4) = param_1;
    } while (iVar7 < (int)param_1[0xf]);
  }
  uVar3 = param_2[4];
  param_1[0x11] = uVar3;
  uVar3 = FUN_004235f0(0xc,uVar3);
  param_1[0x10] = uVar3;
  iVar4 = 0;
  if (0 < (int)param_1[0x11]) {
    iVar6 = 0;
    do {
      *(undefined4 **)(iVar6 + 4 + param_1[0x10]) = param_1;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar4 < (int)param_1[0x11]);
  }
  *param_1 = 0;
  return param_1;
}



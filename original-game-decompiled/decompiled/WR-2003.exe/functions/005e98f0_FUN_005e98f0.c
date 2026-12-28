
/* ==== FUN_005e98f0 @ 005e98f0 ==== 
 * signature: undefined FUN_005e98f0(void)
 * body: 005e98f0-005e99ab
 */

undefined4 * __thiscall FUN_005e98f0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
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
  uVar3 = FUN_00423da0(0x18,uVar3);
  param_1[0xe] = uVar3;
  iVar4 = 0;
  if (0 < (int)param_1[0xf]) {
    iVar6 = 0;
    do {
      iVar1 = param_2[1];
      uVar3 = *(undefined4 *)(iVar1 + 4 + iVar7);
      uVar2 = *(undefined4 *)(iVar1 + 8 + iVar7);
      puVar5 = (undefined4 *)(param_1[0xe] + iVar6);
      *puVar5 = *(undefined4 *)(iVar1 + iVar7);
      puVar5[1] = uVar3;
      puVar5[2] = uVar2;
      *(undefined4 **)(param_1[0xe] + 0x10 + iVar6) = param_1;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0x10;
      iVar6 = iVar6 + 0x18;
    } while (iVar4 < (int)param_1[0xf]);
  }
  uVar3 = param_2[4];
  param_1[0x11] = uVar3;
  uVar3 = FUN_00423da0(0xc,uVar3);
  param_1[0x10] = uVar3;
  iVar4 = 0;
  if (0 < (int)param_1[0x11]) {
    iVar7 = 0;
    do {
      *(undefined4 **)(iVar7 + 4 + param_1[0x10]) = param_1;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar4 < (int)param_1[0x11]);
  }
  *param_1 = 0;
  return param_1;
}



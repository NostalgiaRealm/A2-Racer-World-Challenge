
/* ==== FUN_0042af80 @ 0042af80 ==== 
 * signature: undefined FUN_0042af80(void)
 * body: 0042af80-0042b089
 */

undefined4 __thiscall FUN_0042af80(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  byte bVar8;
  
  uVar1 = *(undefined4 *)(param_2 + 0xf8);
  uVar2 = *(undefined4 *)(param_2 + 0xfc);
  bVar8 = 3;
  iVar7 = *(ushort *)((int)param_1 + 0xe) - 1;
  if (-1 < iVar7) {
    do {
      iVar3 = *(int *)(param_1[4] + iVar7 * 4);
      uVar4 = FUN_00438190(uVar1,uVar2);
      uVar5 = *(uint *)(iVar3 + 0x7c);
      uVar5 = (uVar5 ^ uVar4) & 0xff ^ uVar5;
      *(uint *)(iVar3 + 0x7c) = uVar5;
      bVar8 = bVar8 & (byte)uVar5;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    if (bVar8 != 3) {
      return 0;
    }
  }
  uVar5 = (uint)*(ushort *)((int)param_1 + 0xe);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    FUN_0042c8a0();
  }
  puVar6 = (uint *)(*(int *)(param_2 + 8) + 0x14);
  if (0x7ffffff < (int)(*param_1 * 0x1000000)) {
    puVar6 = (uint *)(*(int *)(param_2 + 8) + 0x1a4);
  }
  uVar5 = param_1[1];
  uVar4 = param_1[2];
  if (uVar5 == 0) {
    *puVar6 = uVar4;
  }
  else {
    *(uint *)(uVar5 + 8) = uVar4;
  }
  if (uVar4 != 0) {
    *(uint *)(uVar4 + 4) = uVar5;
  }
  uVar5 = *param_1 & 0xffffff08 | 8;
  *param_1 = uVar5;
  puVar6 = (uint *)(*(int *)(param_2 + 8) + 0x14);
  if (0x7ffffff < (int)(uVar5 * 0x1000000)) {
    puVar6 = (uint *)(*(int *)(param_2 + 8) + 0x1a4);
  }
  uVar5 = *puVar6;
  param_1[2] = uVar5;
  if (uVar5 != 0) {
    *(uint **)(uVar5 + 4) = param_1;
  }
  param_1[1] = 0;
  *puVar6 = (uint)param_1;
  return 1;
}



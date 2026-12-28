
/* ==== FUN_0042a510 @ 0042a510 ==== 
 * signature: undefined FUN_0042a510(void)
 * body: 0042a510-0042a5e6
 */

undefined4 __thiscall FUN_0042a510(char *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = *(undefined4 *)(param_2 + 0xf8);
  uVar2 = *(undefined4 *)(param_2 + 0xfc);
  iVar7 = *(ushort *)(param_1 + 0xe) - 1;
  bVar6 = 3;
  if (-1 < iVar7) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4);
      bVar4 = FUN_004370f0(uVar1,uVar2);
      bVar6 = bVar6 & bVar4;
      iVar7 = iVar7 + -1;
      *(byte *)(iVar3 + 0x7c) = bVar4;
    } while (-1 < iVar7);
    if (bVar6 != 3) {
      return 0;
    }
  }
  uVar8 = (uint)*(ushort *)(param_1 + 0xe);
  while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
    FUN_0042bd50();
  }
  piVar5 = (int *)(*(int *)(param_2 + 8) + 0x14);
  if ('\a' < *param_1) {
    piVar5 = (int *)(*(int *)(param_2 + 8) + 0x1a4);
  }
  iVar7 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    *piVar5 = iVar3;
  }
  else {
    *(int *)(iVar7 + 8) = iVar3;
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = iVar7;
  }
  *param_1 = '\b';
  iVar7 = *(int *)(param_2 + 8);
  iVar3 = *(int *)(iVar7 + 0x1a4);
  *(int *)(param_1 + 8) = iVar3;
  if (iVar3 != 0) {
    *(char **)(iVar3 + 4) = param_1;
  }
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  *(char **)(iVar7 + 0x1a4) = param_1;
  return 1;
}



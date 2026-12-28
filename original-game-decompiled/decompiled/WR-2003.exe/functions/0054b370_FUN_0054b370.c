
/* ==== FUN_0054b370 @ 0054b370 ==== 
 * signature: undefined FUN_0054b370(void)
 * body: 0054b370-0054b47e
 */

void __thiscall FUN_0054b370(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if ((char)param_3 == '\0') {
    iVar5 = FUN_0054b300(param_2);
    if (-1 < iVar5) {
      iVar2 = *(int *)(param_1 + 0x51);
      uVar1 = *(ushort *)(param_1 + 0x55);
      for (iVar5 = iVar2 + 4 + iVar5 * 4; iVar5 != iVar2 + (uint)uVar1 * 4; iVar5 = iVar5 + 4) {
        FUN_004780e0(iVar5);
      }
      iVar2 = *(int *)(param_1 + 0x51) + (uint)*(ushort *)(param_1 + 0x55) * 4;
      for (iVar5 = iVar2 + -4; iVar5 != iVar2; iVar5 = iVar5 + 4) {
        FUN_004780a0();
      }
      *(short *)(param_1 + 0x55) = *(short *)(param_1 + 0x55) + -1;
    }
    return;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x55);
  if ((uint)*(ushort *)(param_1 + 0x57) < uVar3 + 1) {
    uVar6 = uVar3;
    if (*(ushort *)(param_1 + 0x55) < 2) {
      uVar6 = 1;
    }
    param_3 = uVar6 + uVar3;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar3) {
      param_3 = (uint)DAT_0063fdc4;
    }
    uVar4 = FUN_004e3200(&param_3);
    FUN_00477040(*(int *)(param_1 + 0x51),
                 *(int *)(param_1 + 0x51) + (uint)*(ushort *)(param_1 + 0x55) * 4,uVar4);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x51),(uint)*(ushort *)(param_1 + 0x57) << 2);
    *(undefined4 *)(param_1 + 0x51) = uVar4;
    *(undefined2 *)(param_1 + 0x57) = (undefined2)param_3;
  }
  if (*(int *)(param_1 + 0x51) + (uint)*(ushort *)(param_1 + 0x55) * 4 != 0) {
    FUN_00478090(param_2);
  }
  *(short *)(param_1 + 0x55) = *(short *)(param_1 + 0x55) + 1;
  return;
}



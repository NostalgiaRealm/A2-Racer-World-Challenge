
/* ==== FUN_004b2430 @ 004b2430 ==== 
 * signature: undefined FUN_004b2430(void)
 * body: 004b2430-004b250f
 */

undefined4 __thiscall FUN_004b2430(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EDI;
  int *piStack_4;
  
  piStack_4 = param_1;
  if (param_2 < 0) {
    param_2 = (**(code **)(*param_1 + 0x28))();
  }
  param_1[0xb] = param_2;
  uVar2 = (**(code **)(*param_1 + 0x20))(param_2);
  (**(code **)(*param_1 + 0x24))(uVar2);
  uVar3 = (uint)*(ushort *)(param_1 + 4);
  if ((uint)*(ushort *)((int)param_1 + 0x12) < uVar3 + 1) {
    uVar6 = uVar3;
    if (*(ushort *)(param_1 + 4) < 2) {
      uVar6 = 1;
    }
    uVar5 = uVar3 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar3 + uVar6) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    iVar4 = FUN_0047baf0((int *)(uVar5 * 4),&piStack_4);
    if ((iVar4 != 0) && (piStack_4 != (int *)(uVar5 * 4))) {
      uVar5 = (uint)piStack_4 >> 2;
    }
    FUN_0054f320(param_1[3],param_1[3] + (uint)*(ushort *)(param_1 + 4) * 4,iVar4);
    FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
    *(short *)((int)param_1 + 0x12) = (short)uVar5;
    param_1[3] = iVar4;
    uVar2 = unaff_EDI;
  }
  puVar1 = (undefined4 *)(param_1[3] + (uint)*(ushort *)(param_1 + 4) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar2;
  }
  *(short *)(param_1 + 4) = (short)param_1[4] + 1;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}



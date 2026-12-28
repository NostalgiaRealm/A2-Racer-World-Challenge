
/* ==== FUN_00486d50 @ 00486d50 ==== 
 * signature: undefined FUN_00486d50(void)
 * body: 00486d50-00486e15
 */

undefined4 __thiscall FUN_00486d50(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  puVar4 = param_2;
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  param_2[0x1a] = uVar3;
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  uVar5 = (uint)*(ushort *)(param_1 + 8);
  if ((uint)*(ushort *)(param_1 + 10) < uVar5 + 1) {
    uVar7 = uVar5;
    if (*(ushort *)(param_1 + 8) < 2) {
      uVar7 = 1;
    }
    param_2 = (undefined4 *)(uVar7 + uVar5);
    if ((undefined4 *)(uint)DAT_0063fdc4 < (undefined4 *)(uVar7 + uVar5)) {
      param_2 = (undefined4 *)(uint)DAT_0063fdc4;
    }
    uVar6 = FUN_004e3200(&param_2);
    FUN_004770a0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                 uVar6);
    FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(undefined2 *)(param_1 + 10) = param_2._0_2_;
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
  if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar4, puVar4 != (undefined4 *)0x0)) {
    puVar4[1] = puVar4[1] + 1;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  return uVar3;
}



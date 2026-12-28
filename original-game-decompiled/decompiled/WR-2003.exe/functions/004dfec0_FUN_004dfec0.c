
/* ==== FUN_004dfec0 @ 004dfec0 ==== 
 * signature: undefined FUN_004dfec0(void)
 * body: 004dfec0-004dff7f
 */

void __thiscall FUN_004dfec0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  puVar3 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0xc);
  if ((uint)*(ushort *)(param_1 + 0xe) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(param_1 + 0xc) < 2) {
      uVar6 = 1;
    }
    param_2 = (undefined4 *)(uVar6 + uVar4);
    if ((undefined4 *)(uint)DAT_0063fdc4 < (undefined4 *)(uVar6 + uVar4)) {
      param_2 = (undefined4 *)(uint)DAT_0063fdc4;
    }
    uVar5 = FUN_004e3200(&param_2);
    FUN_004770a0(*(int *)(param_1 + 8),*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4,
                 uVar5);
    FUN_0047bb80(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
    *(undefined4 *)(param_1 + 8) = uVar5;
    *(undefined2 *)(param_1 + 0xe) = param_2._0_2_;
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4);
  if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar3, puVar3 != (undefined4 *)0x0)) {
    puVar3[1] = puVar3[1] + 1;
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  return;
}



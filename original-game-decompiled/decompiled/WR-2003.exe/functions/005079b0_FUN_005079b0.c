
/* ==== FUN_005079b0 @ 005079b0 ==== 
 * signature: undefined FUN_005079b0(void)
 * body: 005079b0-00507a96
 */

void __thiscall FUN_005079b0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar2 = FUN_00423d90(0x2c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0050a9e0(param_2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x26);
  if ((uint)*(ushort *)(param_1 + 0x28) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(param_1 + 0x26) < 2) {
      uVar6 = 1;
    }
    param_2 = uVar6 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
      param_2 = (uint)DAT_0063fdc4;
    }
    uVar5 = FUN_00555760(&param_2);
    FUN_00555790(*(int *)(param_1 + 0x22),
                 *(int *)(param_1 + 0x22) + (uint)*(ushort *)(param_1 + 0x26) * 4,uVar5);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x22),(uint)*(ushort *)(param_1 + 0x28) << 2);
    *(undefined4 *)(param_1 + 0x22) = uVar5;
    *(undefined2 *)(param_1 + 0x28) = (undefined2)param_2;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x22) + (uint)*(ushort *)(param_1 + 0x26) * 4);
  if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = puVar3, puVar3 != (undefined4 *)0x0)) {
    puVar3[1] = puVar3[1] + 1;
  }
  *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x26) + 1;
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 0xffffffff;
    (**(code **)*puVar3)(1);
  }
  return;
}



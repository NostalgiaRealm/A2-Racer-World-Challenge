
/* ==== FUN_00502e10 @ 00502e10 ==== 
 * signature: undefined FUN_00502e10(void)
 * body: 00502e10-00502ef6
 */

void __thiscall FUN_00502e10(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar2 = thunk_FUN_00479a60(0x2c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00505dd0(param_2);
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
    if ((uint)DAT_00631b00 < uVar6 + uVar4) {
      param_2 = (uint)DAT_00631b00;
    }
    uVar5 = FUN_0050b230(&param_2);
    FUN_0041c0a0(*(int *)(param_1 + 0x22),
                 *(int *)(param_1 + 0x22) + (uint)*(ushort *)(param_1 + 0x26) * 4,uVar5);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x22),(uint)*(ushort *)(param_1 + 0x28) << 2);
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



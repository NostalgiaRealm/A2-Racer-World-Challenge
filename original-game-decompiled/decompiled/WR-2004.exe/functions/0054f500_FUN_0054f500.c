
/* ==== FUN_0054f500 @ 0054f500 ==== 
 * signature: undefined FUN_0054f500(void)
 * body: 0054f500-0054f5ea
 */

undefined4 * __thiscall
FUN_0054f500(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  
  (**(code **)*param_4)(&param_4,param_3);
  uVar3 = (uint)*(ushort *)(param_1 + 0x10);
  if ((uint)*(ushort *)(param_1 + 0x12) < uVar3 + 1) {
    uVar5 = uVar3;
    if (*(ushort *)(param_1 + 0x10) < 2) {
      uVar5 = 1;
    }
    uVar6 = uVar5 + uVar3;
    if ((uint)DAT_00631b00 < uVar5 + uVar3) {
      uVar6 = (uint)DAT_00631b00;
    }
    uVar4 = FUN_0050b230(&stack0x00000000);
    FUN_0041c0a0(*(int *)(param_1 + 0xc),
                 *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4,uVar4);
    FUN_00479a20(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    *(short *)(param_1 + 0x12) = (short)uVar6;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
  if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = param_2, param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_2[1] + 1;
  }
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
  *unaff_ESI = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return unaff_ESI;
}



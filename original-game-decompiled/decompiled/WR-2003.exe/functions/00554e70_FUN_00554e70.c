
/* ==== FUN_00554e70 @ 00554e70 ==== 
 * signature: undefined FUN_00554e70(void)
 * body: 00554e70-00554f62
 */

undefined4 * __thiscall
FUN_00554e70(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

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
    if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
      uVar6 = (uint)DAT_0063fdc4;
    }
    uVar4 = FUN_00555760(&stack0x00000000);
    FUN_00555790(*(int *)(param_1 + 0xc),
                 *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4,uVar4);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    *(short *)(param_1 + 0x12) = (short)uVar6;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
  if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = param_2, param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_2[1] + 1;
  }
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
  *unaff_ESI = param_2;
  if ((param_2 != (undefined4 *)0x0) && (param_2[1] = param_2[1] + 1, param_2 != (undefined4 *)0x0))
  {
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return unaff_ESI;
}



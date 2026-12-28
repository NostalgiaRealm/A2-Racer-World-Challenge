
/* ==== FUN_00545c10 @ 00545c10 ==== 
 * signature: undefined FUN_00545c10(void)
 * body: 00545c10-00545d1e
 */

void __thiscall FUN_00545c10(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if ((char)param_3 == '\0') {
    iVar5 = FUN_00545ba0(param_2);
    if (-1 < iVar5) {
      iVar2 = *(int *)(param_1 + 0x51);
      uVar1 = *(ushort *)(param_1 + 0x55);
      for (iVar5 = iVar2 + 4 + iVar5 * 4; iVar5 != iVar2 + (uint)uVar1 * 4; iVar5 = iVar5 + 4) {
        FUN_00475eb0(iVar5);
      }
      iVar2 = *(int *)(param_1 + 0x51) + (uint)*(ushort *)(param_1 + 0x55) * 4;
      for (iVar5 = iVar2 + -4; iVar5 != iVar2; iVar5 = iVar5 + 4) {
        FUN_00475e70();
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
    if ((uint)DAT_00631b00 < uVar6 + uVar3) {
      param_3 = (uint)DAT_00631b00;
    }
    uVar4 = FUN_0048be90(&param_3);
    FUN_004751a0(*(int *)(param_1 + 0x51),
                 *(int *)(param_1 + 0x51) + (uint)*(ushort *)(param_1 + 0x55) * 4,uVar4);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x51),(uint)*(ushort *)(param_1 + 0x57) << 2);
    *(undefined4 *)(param_1 + 0x51) = uVar4;
    *(undefined2 *)(param_1 + 0x57) = (undefined2)param_3;
  }
  if (*(int *)(param_1 + 0x51) + (uint)*(ushort *)(param_1 + 0x55) * 4 != 0) {
    FUN_00475e60(param_2);
  }
  *(short *)(param_1 + 0x55) = *(short *)(param_1 + 0x55) + 1;
  return;
}



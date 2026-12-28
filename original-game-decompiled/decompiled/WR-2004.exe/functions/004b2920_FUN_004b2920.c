
/* ==== FUN_004b2920 @ 004b2920 ==== 
 * signature: undefined FUN_004b2920(void)
 * body: 004b2920-004b2aba
 */

int __fastcall FUN_004b2920(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 local_14;
  undefined1 auStack_10 [8];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  iVar6 = 0;
  local_4 = 0;
  iVar7 = -1;
  iVar2 = _AIL_enumerate_3D_providers_12(&local_4,local_8,&local_14);
  while (iVar2 != 0) {
    FUN_00475d20(unaff_ESI);
    uVar3 = (uint)*(ushort *)(param_1 + 10);
    if ((uint)*(ushort *)((int)param_1 + 0x2a) < uVar3 + 1) {
      uVar5 = uVar3;
      if (uVar3 < 2) {
        uVar5 = 1;
      }
      uVar4 = uVar3 + uVar5;
      if ((uint)DAT_00631b00 < uVar3 + uVar5) {
        uVar4 = (uint)DAT_00631b00;
      }
      iVar2 = FUN_0048be90(&stack0xffffffe4);
      FUN_004751a0(param_1[9],param_1[9] + (uint)*(ushort *)(param_1 + 10) * 4,iVar2);
      FUN_00479a20(param_1[9],(uint)*(ushort *)((int)param_1 + 0x2a) << 2);
      param_1[9] = iVar2;
      *(short *)((int)param_1 + 0x2a) = (short)uVar4;
    }
    if (param_1[9] + (uint)*(ushort *)(param_1 + 10) * 4 != 0) {
      FUN_00475e60(&stack0xffffffe8);
    }
    *(short *)(param_1 + 10) = (short)param_1[10] + 1;
    FUN_00475e70();
    uVar3 = (uint)*(ushort *)(param_1 + 0x1d);
    if ((uint)*(ushort *)((int)param_1 + 0x76) < uVar3 + 1) {
      uVar5 = uVar3;
      if (uVar3 < 2) {
        uVar5 = 1;
      }
      uVar4 = uVar3 + uVar5;
      if ((uint)DAT_00631b00 < uVar3 + uVar5) {
        uVar4 = (uint)DAT_00631b00;
      }
      iVar2 = FUN_0048be90(&stack0xffffffe4);
      FUN_004796b0(param_1[0x1c],param_1[0x1c] + (uint)*(ushort *)(param_1 + 0x1d) * 4,iVar2);
      FUN_00479a20(param_1[0x1c],(uint)*(ushort *)((int)param_1 + 0x76) << 2);
      param_1[0x1c] = iVar2;
      *(short *)((int)param_1 + 0x76) = (short)uVar4;
    }
    puVar1 = (undefined4 *)(param_1[0x1c] + (uint)*(ushort *)(param_1 + 0x1d) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_14;
    }
    *(short *)(param_1 + 0x1d) = (short)param_1[0x1d] + 1;
    iVar2 = FUN_00554180(unaff_ESI,s_Miles_Fast_2D_00635bbc);
    if (iVar2 != 0) {
      iVar7 = iVar6;
    }
    iVar6 = iVar6 + 1;
    iVar2 = _AIL_enumerate_3D_providers_12(auStack_10,&local_14,&stack0xffffffe0);
  }
  (**(code **)(*param_1 + 0x28))(iVar7);
  return iVar7;
}



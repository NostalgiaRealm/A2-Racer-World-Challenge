
/* ==== FUN_00508e10 @ 00508e10 ==== 
 * signature: undefined FUN_00508e10(void)
 * body: 00508e10-0050905e
 */

void __thiscall FUN_00508e10(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int local_4;
  
  uVar3 = FUN_00503500();
  *(undefined4 *)(param_1 + 4) = uVar3;
  uVar3 = FUN_00503500();
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar3 = FUN_00503500();
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  iVar4 = FUN_00503500();
  *(bool *)(param_1 + 0x28) = iVar4 == 1;
  iVar4 = FUN_00503500();
  *(bool *)(param_1 + 0x29) = iVar4 == 1;
  uVar3 = FUN_00503500();
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar3 = FUN_00503500();
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  FUN_00479a20(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
  iVar8 = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = FUN_0054ef30();
  if (0 < iVar4) {
    do {
      param_2 = FUN_0054ef40(iVar8);
      FUN_0050aa70(&param_2);
      iVar8 = iVar8 + 1;
      iVar4 = FUN_0054ef30();
    } while (iVar8 < iVar4);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 2);
  iVar8 = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(int *)(param_1 + 0x14) = 0;
  iVar4 = FUN_0054ef30();
  if (0 < iVar4) {
    do {
      param_2 = FUN_0054ef40(iVar8);
      uVar5 = *(ushort *)(param_1 + 0x18) + 1;
      if (*(ushort *)(param_1 + 0x1a) < uVar5) {
        uVar3 = FUN_004bf5f0(uVar5);
        FUN_0048bc30(uVar3);
      }
      puVar1 = (uint *)(*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4);
      if (puVar1 != (uint *)0x0) {
        *puVar1 = param_2;
      }
      *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
      iVar8 = iVar8 + 1;
      iVar4 = FUN_0054ef30();
    } while (iVar8 < iVar4);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x1c),(uint)*(ushort *)(param_1 + 0x22) << 2);
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  local_4 = 0;
  iVar4 = FUN_0054ef30();
  if (0 < iVar4) {
    do {
      iVar4 = thunk_FUN_00479a60(0x10);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00509100();
      }
      uVar6 = FUN_0054f2a0(local_4);
      FUN_00509140(uVar6);
      uVar5 = (uint)*(ushort *)(param_1 + 0x20);
      if ((uint)*(ushort *)(param_1 + 0x22) < uVar5 + 1) {
        uVar7 = uVar5;
        if (*(ushort *)(param_1 + 0x20) < 2) {
          uVar7 = 1;
        }
        param_2 = uVar5 + uVar7;
        if ((uint)DAT_00631b00 < uVar5 + uVar7) {
          param_2 = (uint)DAT_00631b00;
        }
        uVar6 = FUN_0050b230(&param_2);
        FUN_0054fdf0(*(int *)(param_1 + 0x1c),
                     *(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x20) * 4,uVar6);
        FUN_00479a20(*(undefined4 *)(param_1 + 0x1c),(uint)*(ushort *)(param_1 + 0x22) << 2);
        *(undefined4 *)(param_1 + 0x1c) = uVar6;
        *(undefined2 *)(param_1 + 0x22) = (undefined2)param_2;
      }
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x20) * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar3;
      }
      *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
      local_4 = local_4 + 1;
      iVar4 = FUN_0054ef30();
    } while (local_4 < iVar4);
  }
  return;
}



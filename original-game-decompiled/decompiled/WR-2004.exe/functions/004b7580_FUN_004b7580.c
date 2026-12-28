
/* ==== FUN_004b7580 @ 004b7580 ==== 
 * signature: undefined FUN_004b7580(void)
 * body: 004b7580-004b7754
 */

void __thiscall FUN_004b7580(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar3 = FUN_00478670(s_FromChunk_00636060,0);
  uVar4 = FUN_00478670(s_ToChunk_00636058,0);
  uVar5 = (uint)*(ushort *)(param_1 + 8);
  if (uVar3 < uVar4) {
    if ((uint)*(ushort *)(param_1 + 10) < uVar5 + 1) {
      uVar7 = uVar5;
      if (uVar5 < 2) {
        uVar7 = 1;
      }
      param_2 = uVar5 + uVar7;
      if ((uint)DAT_00631b00 < uVar5 + uVar7) {
        param_2 = (uint)DAT_00631b00;
      }
      uVar6 = FUN_0048c000(&param_2);
      FUN_004bf8e0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8,
                   uVar6);
      FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
      *(undefined4 *)(param_1 + 4) = uVar6;
      *(undefined2 *)(param_1 + 10) = (undefined2)param_2;
    }
    puVar1 = (uint *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8);
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      return;
    }
  }
  else {
    if ((uint)*(ushort *)(param_1 + 10) < uVar5 + 1) {
      uVar7 = uVar5;
      if (uVar5 < 2) {
        uVar7 = 1;
      }
      param_2 = uVar5 + uVar7;
      if ((uint)DAT_00631b00 < uVar5 + uVar7) {
        param_2 = (uint)DAT_00631b00;
      }
      uVar6 = FUN_0048c000(&param_2);
      FUN_004bf8e0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8,
                   uVar6);
      FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
      *(undefined4 *)(param_1 + 4) = uVar6;
      *(undefined2 *)(param_1 + 10) = (undefined2)param_2;
    }
    puVar1 = (uint *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8);
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar3;
      puVar1[1] = 0x7fffffff;
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
    uVar3 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar3 + 1) {
      uVar5 = uVar3;
      if (uVar3 < 2) {
        uVar5 = 1;
      }
      param_2 = uVar3 + uVar5;
      if ((uint)DAT_00631b00 < uVar3 + uVar5) {
        param_2 = (uint)DAT_00631b00;
      }
      uVar6 = FUN_0048c000(&param_2);
      FUN_004bf8e0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8,
                   uVar6);
      FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
      *(undefined4 *)(param_1 + 4) = uVar6;
      *(undefined2 *)(param_1 + 10) = (undefined2)param_2;
    }
    puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = uVar4;
    }
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  return;
}



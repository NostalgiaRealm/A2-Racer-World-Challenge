
/* ==== FUN_0041b6b0 @ 0041b6b0 ==== 
 * signature: undefined FUN_0041b6b0(void)
 * body: 0041b6b0-0041b794
 */

void __thiscall FUN_0041b6b0(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_c;
  uint local_8;
  undefined4 *local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar1 + 1) {
    uVar4 = uVar1;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar4 = 1;
    }
    local_c = uVar1 + uVar4;
    if ((uint)DAT_00631b00 < uVar1 + uVar4) {
      local_c = (uint)DAT_00631b00;
    }
    puVar2 = (undefined4 *)FUN_00479990(local_c * 0x20,&local_8);
    if ((puVar2 != (undefined4 *)0x0) && (local_8 != local_c * 0x20)) {
      local_c = local_8 >> 5;
    }
    puVar6 = (undefined4 *)*param_1;
    puVar3 = puVar6 + (uint)*(ushort *)(param_1 + 1) * 8;
    puVar7 = puVar2;
    for (; puVar6 != puVar3; puVar6 = puVar6 + 8) {
      if (puVar7 != (undefined4 *)0x0) {
        puVar8 = puVar6;
        puVar9 = puVar7;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      puVar7 = puVar7 + 8;
    }
    local_4 = puVar2;
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 5);
    *param_1 = (int)puVar2;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
  }
  puVar2 = (undefined4 *)((uint)*(ushort *)(param_1 + 1) * 0x20 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}



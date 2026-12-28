
/* ==== FUN_00495670 @ 00495670 ==== 
 * signature: undefined FUN_00495670(void)
 * body: 00495670-0049572b
 */

void __thiscall FUN_00495670(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar2 + 1) {
    uVar6 = uVar2;
    if (uVar2 < 2) {
      uVar6 = 1;
    }
    uVar4 = uVar2 + uVar6;
    if ((uint)DAT_00631b00 < uVar2 + uVar6) {
      uVar4 = (uint)DAT_00631b00;
    }
    local_4 = param_1;
    puVar3 = (undefined4 *)FUN_00479990((int *)(uVar4 * 4),&local_4);
    if ((puVar3 != (undefined4 *)0x0) && (local_4 != (int *)(uVar4 * 4))) {
      uVar4 = (uint)local_4 >> 2;
    }
    puVar5 = (undefined4 *)*param_1;
    puVar1 = puVar5 + *(ushort *)(param_1 + 1);
    puVar7 = puVar3;
    for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar5;
      }
      puVar7 = puVar7 + 1;
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)((int)param_1 + 6) = (short)uVar4;
    *param_1 = (int)puVar3;
  }
  puVar3 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}



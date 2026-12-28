
/* ==== FUN_00490bd0 @ 00490bd0 ==== 
 * signature: undefined FUN_00490bd0(void)
 * body: 00490bd0-00490d04
 */

void __fastcall FUN_00490bd0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  *param_1 = &PTR_FUN_00617d28;
  if (*(char *)(param_1[0x30] + 0x79) == '\0') {
    FUN_00491fc0();
    FUN_00496df0(param_1);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0x10))(1);
    param_1[8] = 0;
  }
  for (uVar4 = (uint)*(ushort *)(param_1 + 7); uVar4 != 0; uVar4 = uVar4 - 1) {
    puVar3 = (undefined4 *)param_1[6];
    puVar1 = puVar3 + *(ushort *)(param_1 + 7);
    puVar2 = puVar3;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar3 = *puVar2;
      puVar3 = puVar3 + 1;
    }
    *(short *)(param_1 + 7) = *(short *)(param_1 + 7) + -1;
  }
  if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x14])(1);
  }
  for (uVar4 = (uint)*(ushort *)(param_1 + 0x13); uVar4 != 0; uVar4 = uVar4 - 1) {
    puVar3 = (undefined4 *)param_1[0x12];
    puVar1 = puVar3 + *(ushort *)(param_1 + 0x13);
    puVar2 = puVar3;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar3 = *puVar2;
      puVar3 = puVar3 + 1;
    }
    *(short *)(param_1 + 0x13) = *(short *)(param_1 + 0x13) + -1;
  }
  FUN_0047bb80(param_1[0x12],(uint)*(ushort *)((int)param_1 + 0x4e) << 2);
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x12] = 0;
  FUN_0047bb80(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  return;
}



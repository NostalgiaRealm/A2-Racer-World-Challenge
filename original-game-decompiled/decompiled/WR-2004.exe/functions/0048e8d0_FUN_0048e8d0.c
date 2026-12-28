
/* ==== FUN_0048e8d0 @ 0048e8d0 ==== 
 * signature: undefined FUN_0048e8d0(void)
 * body: 0048e8d0-0048e9b6
 */

void __fastcall FUN_0048e8d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_0060bd44;
  if (*(char *)(param_1[0x30] + 0x79) == '\0') {
    FUN_0048e9c0();
    FUN_00494880(param_1);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0x10))(1);
    param_1[8] = 0;
  }
  for (uVar3 = (uint)*(ushort *)(param_1 + 7); uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar4 = (undefined4 *)param_1[6];
    puVar1 = puVar4 + *(ushort *)(param_1 + 7);
    puVar2 = puVar4;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar4 = *puVar2;
      puVar4 = puVar4 + 1;
    }
    *(short *)(param_1 + 7) = *(short *)(param_1 + 7) + -1;
  }
  if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x14])(1);
  }
  for (uVar3 = (uint)*(ushort *)(param_1 + 0x13); uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar4 = (undefined4 *)param_1[0x12];
    puVar1 = puVar4 + *(ushort *)(param_1 + 0x13);
    puVar2 = puVar4;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar4 = *puVar2;
      puVar4 = puVar4 + 1;
    }
    *(short *)(param_1 + 0x13) = *(short *)(param_1 + 0x13) + -1;
  }
  FUN_00479a20(param_1[0x12],(uint)*(ushort *)((int)param_1 + 0x4e) << 2);
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x12] = 0;
  FUN_00479a20(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  return;
}



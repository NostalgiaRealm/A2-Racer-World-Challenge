
/* ==== FUN_0049b690 @ 0049b690 ==== 
 * signature: undefined FUN_0049b690(void)
 * body: 0049b690-0049b723
 */

void __thiscall FUN_0049b690(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(float *)(param_1 + 0x10) = param_2;
  *(float *)(param_1 + 0x18) = param_2 - *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = param_2;
  iVar2 = *(int *)(param_1 + 0x34);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x38) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041bad0();
  }
  puVar3 = (undefined4 *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x38) = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x100,puVar3);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(int **)(param_1 + 0x3c));
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x100,puVar3);
      FUN_0049b4f0();
      return;
    }
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_0049b4f0();
  return;
}



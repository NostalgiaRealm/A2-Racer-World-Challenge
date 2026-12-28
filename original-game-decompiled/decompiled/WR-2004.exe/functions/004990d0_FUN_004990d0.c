
/* ==== FUN_004990d0 @ 004990d0 ==== 
 * signature: undefined FUN_004990d0(void)
 * body: 004990d0-00499168
 */

void __thiscall FUN_004990d0(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  fVar1 = *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x10) = param_2;
  *(float *)(param_1 + 0x14) = param_2;
  *(float *)(param_1 + 0x18) = param_2 - fVar1;
  iVar3 = *(int *)(param_1 + 0x34);
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0x38) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041b5d0();
  }
  puVar4 = (undefined4 *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x38) = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x100,puVar4);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(int **)(param_1 + 0x3c));
    if (iVar2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x100,puVar4);
      FUN_00498f30();
      return;
    }
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  FUN_00498f30();
  return;
}



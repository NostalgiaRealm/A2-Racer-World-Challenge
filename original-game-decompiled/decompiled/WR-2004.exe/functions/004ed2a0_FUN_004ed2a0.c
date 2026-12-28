
/* ==== FUN_004ed2a0 @ 004ed2a0 ==== 
 * signature: undefined FUN_004ed2a0(void)
 * body: 004ed2a0-004ed362
 */

int __thiscall FUN_004ed2a0(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x9c);
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0xa0) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x9c),(uint)*(ushort *)(param_1 + 0xa2) << 2);
  *(undefined2 *)(param_1 + 0xa0) = 0;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  puVar3 = *(undefined4 **)(param_1 + 0x98);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x94);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_00475e70();
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



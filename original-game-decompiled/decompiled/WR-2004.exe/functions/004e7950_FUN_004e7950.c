
/* ==== FUN_004e7950 @ 004e7950 ==== 
 * signature: undefined FUN_004e7950(void)
 * body: 004e7950-004e7ab2
 */

undefined4 * __thiscall FUN_004e7950(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060e11c;
  FUN_004bf3a0(param_1[0x2e],param_1[0x2e] + (uint)*(ushort *)(param_1 + 0x2f) * 4);
  FUN_00479a20(param_1[0x2e],(uint)*(ushort *)((int)param_1 + 0xbe) << 2);
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  param_1[0x2e] = 0;
  FUN_004f7bc0(param_1[0x2c],param_1[0x2c] + (uint)*(ushort *)(param_1 + 0x2d) * 4);
  FUN_00479a20(param_1[0x2c],(uint)*(ushort *)((int)param_1 + 0xb6) << 2);
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  param_1[0x2c] = 0;
  iVar4 = param_1[0x2a];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x2b) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0048c090(0);
  }
  FUN_00479a20(param_1[0x2a],(uint)*(ushort *)((int)param_1 + 0xae) << 2);
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0;
  param_1[0x2a] = 0;
  puVar3 = (undefined4 *)param_1[0x29];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x28];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x25];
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



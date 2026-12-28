
/* ==== FUN_0046c620 @ 0046c620 ==== 
 * signature: undefined FUN_0046c620(void)
 * body: 0046c620-0046c716
 */

undefined4 * __thiscall FUN_0046c620(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060b3f4;
  puVar3 = (undefined4 *)param_1[0x2d];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x2c];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x28];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_00475e70();
  iVar4 = *(int *)((int)param_1 + 0x91);
  iVar2 = iVar4 + (uint)*(ushort *)((int)param_1 + 0x95) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x91),(uint)*(ushort *)((int)param_1 + 0x97) << 2);
  *(undefined2 *)((int)param_1 + 0x95) = 0;
  *(undefined2 *)((int)param_1 + 0x97) = 0;
  *(undefined4 *)((int)param_1 + 0x91) = 0;
  *param_1 = &PTR_FUN_0060a134;
  puVar3 = (undefined4 *)param_1[0x22];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



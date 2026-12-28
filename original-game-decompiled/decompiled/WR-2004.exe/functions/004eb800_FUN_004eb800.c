
/* ==== FUN_004eb800 @ 004eb800 ==== 
 * signature: undefined FUN_004eb800(void)
 * body: 004eb800-004eb91a
 */

undefined4 * __thiscall FUN_004eb800(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(ushort *)(param_1 + 0x30);
  iVar4 = 0;
  *param_1 = &PTR_FUN_0060e2dc;
  if (uVar2 != 0) {
    do {
      thunk_FUN_00479b20(*(undefined4 *)(param_1[0x2f] + iVar4 * 4));
      *(undefined4 *)(param_1[0x2f] + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)uVar2);
  }
  FUN_00479a20(param_1[0x2f],(uint)*(ushort *)((int)param_1 + 0xc2) << 2);
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  param_1[0x2f] = 0;
  iVar5 = param_1[0x2d];
  iVar4 = iVar5 + (uint)*(ushort *)(param_1 + 0x2e) * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_0048c090(0);
  }
  FUN_00479a20(param_1[0x2d],(uint)*(ushort *)((int)param_1 + 0xba) << 2);
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  param_1[0x2d] = 0;
  puVar3 = (undefined4 *)param_1[0x2c];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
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



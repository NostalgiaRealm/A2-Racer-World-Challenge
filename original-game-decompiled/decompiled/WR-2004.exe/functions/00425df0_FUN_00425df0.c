
/* ==== FUN_00425df0 @ 00425df0 ==== 
 * signature: undefined FUN_00425df0(void)
 * body: 00425df0-00425e57
 */

undefined4 * __thiscall FUN_00425df0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)((int)param_1 + 0x12);
  *param_1 = &PTR_FUN_0060910c;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    (**(code **)(**(int **)(param_1[5] + uVar2 * 4) + 8))(param_1);
  }
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != param_1 + 6) {
    if (puVar1 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar1);
    }
    param_1[5] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *param_1 = &PTR_FUN_00609118;
  FUN_00424430();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



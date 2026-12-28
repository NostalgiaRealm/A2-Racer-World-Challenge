
/* ==== FUN_004bd3c0 @ 004bd3c0 ==== 
 * signature: undefined FUN_004bd3c0(void)
 * body: 004bd3c0-004bd44c
 */

undefined4 * __thiscall FUN_004bd3c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060cde4;
  iVar2 = param_1[0x39];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x3a) * 0x18;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x18) {
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_00401e10();
    }
  }
  FUN_00479a20(param_1[0x39],(uint)*(ushort *)((int)param_1 + 0xea) * 0x18);
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)((int)param_1 + 0xea) = 0;
  param_1[0x39] = 0;
  FUN_00566640();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



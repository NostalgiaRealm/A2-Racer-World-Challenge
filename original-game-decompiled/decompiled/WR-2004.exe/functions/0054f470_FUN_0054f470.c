
/* ==== FUN_0054f470 @ 0054f470 ==== 
 * signature: undefined FUN_0054f470(void)
 * body: 0054f470-0054f4f9
 */

undefined4 * __thiscall FUN_0054f470(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[3];
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 4) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0050b260(0);
  }
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar2 = (undefined4 *)param_1[2];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}




/* ==== FUN_004b8050 @ 004b8050 ==== 
 * signature: undefined FUN_004b8050(void)
 * body: 004b8050-004b80a1
 */

undefined4 * __thiscall FUN_004b8050(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 4);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



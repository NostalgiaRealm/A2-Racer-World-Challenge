
/* ==== FUN_004beb00 @ 004beb00 ==== 
 * signature: undefined FUN_004beb00(void)
 * body: 004beb00-004beb62
 */

undefined4 * __thiscall FUN_004beb00(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_0041b370(1);
  FUN_00479a20(param_1[10],(uint)*(ushort *)((int)param_1 + 0x2e) << 4);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  param_1[4] = &PTR_FUN_00608338;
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



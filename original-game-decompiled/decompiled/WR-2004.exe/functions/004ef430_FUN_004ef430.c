
/* ==== FUN_004ef430 @ 004ef430 ==== 
 * signature: undefined FUN_004ef430(void)
 * body: 004ef430-004ef4c2
 */

undefined4 * __thiscall FUN_004ef430(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060e4e0;
  if (param_1[0x21] != 0) {
    piVar1 = (int *)(param_1[0x21] + 0x18);
    *piVar1 = *piVar1 + -1;
  }
  if (param_1[0x22] != 0) {
    piVar1 = (int *)(param_1[0x22] + 0x18);
    *piVar1 = *piVar1 + -1;
  }
  puVar2 = (undefined4 *)param_1[0x23];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[0x21];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



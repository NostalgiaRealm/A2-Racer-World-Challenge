
/* ==== FUN_00450710 @ 00450710 ==== 
 * signature: undefined FUN_00450710(void)
 * body: 00450710-00450797
 */

undefined4 * __thiscall FUN_00450710(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00609c5c;
  puVar2 = (undefined4 *)param_1[0x10];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x10] = 0;
  puVar2 = (undefined4 *)param_1[0x11];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x11] = 0;
  thunk_FUN_00479b20(param_1[0x12]);
  puVar2 = (undefined4 *)param_1[0x11];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[0x10];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0059d2c0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



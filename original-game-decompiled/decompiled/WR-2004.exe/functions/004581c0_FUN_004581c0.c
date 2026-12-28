
/* ==== FUN_004581c0 @ 004581c0 ==== 
 * signature: undefined FUN_004581c0(void)
 * body: 004581c0-00458210
 */

undefined4 * __thiscall FUN_004581c0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00609d74;
  puVar2 = (undefined4 *)param_1[0x13];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x13] = 0;
  puVar2 = (undefined4 *)param_1[0x13];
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



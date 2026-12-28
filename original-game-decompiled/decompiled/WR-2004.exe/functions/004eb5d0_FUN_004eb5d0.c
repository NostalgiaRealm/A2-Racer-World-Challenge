
/* ==== FUN_004eb5d0 @ 004eb5d0 ==== 
 * signature: undefined FUN_004eb5d0(void)
 * body: 004eb5d0-004eb60f
 */

undefined4 * __thiscall FUN_004eb5d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060e234;
  puVar2 = (undefined4 *)param_1[7];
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
    FUN_00479a20(param_1,0x20);
  }
  return param_1;
}



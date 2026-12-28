
/* ==== FUN_0049f350 @ 0049f350 ==== 
 * signature: undefined FUN_0049f350(void)
 * body: 0049f350-0049f389
 */

undefined4 * __thiscall FUN_0049f350(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[2];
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
    FUN_00479a20(param_1,0x1c);
  }
  return param_1;
}



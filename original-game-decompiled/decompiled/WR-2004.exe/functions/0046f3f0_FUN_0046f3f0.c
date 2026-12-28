
/* ==== FUN_0046f3f0 @ 0046f3f0 ==== 
 * signature: undefined FUN_0046f3f0(void)
 * body: 0046f3f0-0046f43c
 */

undefined4 * __thiscall FUN_0046f3f0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_0046f580();
  *param_1 = &PTR_FUN_0060a134;
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



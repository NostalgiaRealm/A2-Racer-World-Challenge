
/* ==== FUN_0048c090 @ 0048c090 ==== 
 * signature: undefined FUN_0048c090(void)
 * body: 0048c090-0048c0b9
 */

int * __thiscall FUN_0048c090(int *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



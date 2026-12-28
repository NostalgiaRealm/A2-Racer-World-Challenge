
/* ==== FUN_00481430 @ 00481430 ==== 
 * signature: undefined FUN_00481430(void)
 * body: 00481430-0048148e
 */

undefined4 * __thiscall FUN_00481430(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_1[2];
  *param_1 = &PTR_FUN_0060bb6c;
  if (iVar2 != 0) {
    puVar3 = *(undefined4 **)(iVar2 + 0x180);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    *(undefined4 *)(iVar2 + 0x180) = 0;
  }
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



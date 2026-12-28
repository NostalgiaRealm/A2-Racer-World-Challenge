
/* ==== FUN_0048bae0 @ 0048bae0 ==== 
 * signature: undefined FUN_0048bae0(void)
 * body: 0048bae0-0048bb37
 */

undefined1 FUN_0048bae0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if ((int *)param_2[6] != (int *)0x0) {
    (**(code **)(*(int *)param_2[6] + 0xa0))(&param_2,param_2);
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = param_2[1];
      param_2[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
    }
    uVar3 = 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return uVar3;
}



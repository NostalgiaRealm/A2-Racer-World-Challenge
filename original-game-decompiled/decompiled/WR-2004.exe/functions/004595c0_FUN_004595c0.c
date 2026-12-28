
/* ==== FUN_004595c0 @ 004595c0 ==== 
 * signature: undefined FUN_004595c0(void)
 * body: 004595c0-004595fc
 */

void __thiscall FUN_004595c0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (*param_2 != 0) {
    piVar1 = (int *)(*param_2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
      *param_1 = *param_2;
      return;
    }
    *param_1 = *param_2;
    return;
  }
  *param_1 = *param_2;
  return;
}



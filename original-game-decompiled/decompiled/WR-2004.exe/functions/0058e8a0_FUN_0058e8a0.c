
/* ==== FUN_0058e8a0 @ 0058e8a0 ==== 
 * signature: undefined FUN_0058e8a0(void)
 * body: 0058e8a0-0058e91b
 */

undefined4 * __thiscall FUN_0058e8a0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0061343c;
  piVar3 = DAT_00658590;
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0xf4))(param_1);
  }
  puVar2 = (undefined4 *)param_1[5];
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[2] != 0) {
    FUN_00479a20(param_1[2],param_1[3] * 0x1c);
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



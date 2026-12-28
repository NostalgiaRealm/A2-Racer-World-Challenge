
/* ==== FUN_00589ac0 @ 00589ac0 ==== 
 * signature: undefined FUN_00589ac0(void)
 * body: 00589ac0-00589b44
 */

undefined4 * __thiscall FUN_00589ac0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00613170;
  puVar2 = (undefined4 *)param_1[10];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[10] = 0;
  thunk_FUN_00479b20(param_1[0xc]);
  thunk_FUN_00479b20(param_1[0xd]);
  thunk_FUN_00479b20(param_1[0xe]);
  thunk_FUN_00479b20(param_1[0xb]);
  puVar2 = (undefined4 *)param_1[10];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



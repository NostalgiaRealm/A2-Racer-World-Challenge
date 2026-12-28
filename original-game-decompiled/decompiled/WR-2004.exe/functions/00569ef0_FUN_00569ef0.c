
/* ==== FUN_00569ef0 @ 00569ef0 ==== 
 * signature: undefined FUN_00569ef0(void)
 * body: 00569ef0-00569f91
 */

undefined4 * __thiscall FUN_00569ef0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006129c0;
  thunk_FUN_00479b20(param_1[2]);
  thunk_FUN_00479b20(param_1[3]);
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[5])(1);
  }
  if (DAT_00658c94 == param_1) {
    DAT_00658c94 = (undefined4 *)param_1[7];
  }
  if (DAT_00658c98 == param_1) {
    DAT_00658c98 = (undefined4 *)param_1[6];
  }
  if (param_1[6] != 0) {
    *(undefined4 *)(param_1[6] + 0x1c) = param_1[7];
  }
  if (param_1[7] != 0) {
    *(undefined4 *)(param_1[7] + 0x18) = param_1[6];
  }
  puVar2 = (undefined4 *)param_1[4];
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



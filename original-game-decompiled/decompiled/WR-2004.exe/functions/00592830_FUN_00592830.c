
/* ==== FUN_00592830 @ 00592830 ==== 
 * signature: undefined FUN_00592830(void)
 * body: 00592830-00592946
 */

undefined4 * __thiscall FUN_00592830(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006135c4;
  thunk_FUN_00479b20(param_1[0xc]);
  thunk_FUN_00479b20(param_1[0xd]);
  puVar2 = (undefined4 *)param_1[0xe];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xe] = 0;
  puVar2 = (undefined4 *)param_1[0xe];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00613244;
  if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[8])(1);
  }
  if (DAT_00658df8 == param_1) {
    DAT_00658df8 = (undefined4 *)param_1[0xb];
  }
  if (DAT_00658dfc == param_1) {
    DAT_00658dfc = (undefined4 *)param_1[10];
  }
  if (param_1[10] != 0) {
    *(undefined4 *)(param_1[10] + 0x2c) = param_1[0xb];
  }
  if (param_1[0xb] != 0) {
    *(undefined4 *)(param_1[0xb] + 0x28) = param_1[10];
  }
  *param_1 = &PTR_FUN_0061246c;
  thunk_FUN_00479b20(param_1[2]);
  if (param_1[3] != 0) {
    FUN_00401960();
  }
  param_1[3] = 0;
  if (param_1[4] != 0) {
    FUN_00401960();
  }
  param_1[4] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[3] != 0) {
    FUN_00401960();
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



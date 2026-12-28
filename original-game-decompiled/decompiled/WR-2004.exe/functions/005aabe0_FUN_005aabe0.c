
/* ==== FUN_005aabe0 @ 005aabe0 ==== 
 * signature: undefined FUN_005aabe0(void)
 * body: 005aabe0-005aac79
 */

undefined4 * __thiscall FUN_005aabe0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_00613d6c;
  thunk_FUN_00479b20(param_1[0xf]);
  thunk_FUN_00479b20(param_1[0x10]);
  *param_1 = &PTR_FUN_006127d8;
  piVar2 = DAT_00658590;
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)*piVar2;
    piVar2 = (int *)piVar2[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0xe8))(param_1);
  }
  thunk_FUN_00479b20(param_1[7]);
  thunk_FUN_00479b20(param_1[8]);
  thunk_FUN_00479b20(param_1[9]);
  thunk_FUN_00479b20(param_1[10]);
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



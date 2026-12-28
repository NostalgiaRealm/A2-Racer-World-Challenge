
/* ==== FUN_005a8ca0 @ 005a8ca0 ==== 
 * signature: undefined FUN_005a8ca0(void)
 * body: 005a8ca0-005a8d60
 */

undefined4 * __thiscall FUN_005a8ca0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_00613bb4;
  thunk_FUN_00479b20(param_1[0xf]);
  puVar1 = (undefined4 *)param_1[0x12];
  if (puVar1 != (undefined4 *)0x0) {
    thunk_FUN_00479b20(*puVar1);
    if (puVar1[3] != 0) {
      FUN_005a85a0(1);
    }
    thunk_FUN_00479b20(puVar1);
  }
  thunk_FUN_00479b20(param_1[0x10]);
  *param_1 = &PTR_FUN_006127d8;
  piVar3 = DAT_00658590;
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar2 == (int *)0x0) break;
    (**(code **)(*piVar2 + 0xe8))(param_1);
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



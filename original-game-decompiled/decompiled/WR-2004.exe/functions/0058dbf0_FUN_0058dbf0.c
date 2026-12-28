
/* ==== FUN_0058dbf0 @ 0058dbf0 ==== 
 * signature: undefined FUN_0058dbf0(void)
 * body: 0058dbf0-0058dc72
 */

undefined4 * __thiscall FUN_0058dbf0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0061340c;
  piVar3 = DAT_00658590;
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0x100))(param_1);
  }
  thunk_FUN_00479b20(param_1[4]);
  thunk_FUN_00479b20(param_1[5]);
  thunk_FUN_00479b20(param_1[6]);
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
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




/* ==== FUN_005b24b0 @ 005b24b0 ==== 
 * signature: undefined FUN_005b24b0(void)
 * body: 005b24b0-005b2544
 */

undefined4 * __thiscall FUN_005b24b0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0061fc4c;
  FUN_00423dd0(param_1[0xf]);
  FUN_00423dd0(param_1[0x10]);
  *param_1 = &PTR_FUN_0061e6f8;
  piVar2 = DAT_00666bdc;
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)*piVar2;
    piVar2 = (int *)piVar2[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0xe8))(param_1);
  }
  FUN_00423dd0(param_1[7]);
  FUN_00423dd0(param_1[8]);
  FUN_00423dd0(param_1[9]);
  FUN_00423dd0(param_1[10]);
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



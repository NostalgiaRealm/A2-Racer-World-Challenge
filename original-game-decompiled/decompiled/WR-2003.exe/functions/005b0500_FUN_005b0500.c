
/* ==== FUN_005b0500 @ 005b0500 ==== 
 * signature: undefined FUN_005b0500(void)
 * body: 005b0500-005b05c0
 */

undefined4 * __thiscall FUN_005b0500(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0061faa4;
  FUN_00423dd0(param_1[0xf]);
  puVar1 = (undefined4 *)param_1[0x12];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00423dd0(*puVar1);
    if (puVar1[3] != 0) {
      FUN_005afde0(1);
    }
    FUN_00423dd0(puVar1);
  }
  FUN_00423dd0(param_1[0x10]);
  *param_1 = &PTR_FUN_0061e6f8;
  piVar3 = DAT_00666bdc;
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar2 == (int *)0x0) break;
    (**(code **)(*piVar2 + 0xe8))(param_1);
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



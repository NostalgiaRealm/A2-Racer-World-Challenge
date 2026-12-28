
/* ==== FUN_00595530 @ 00595530 ==== 
 * signature: undefined FUN_00595530(void)
 * body: 00595530-005955b8
 */

undefined4 * __thiscall FUN_00595530(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0061f340;
  piVar3 = DAT_00666bdc;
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
    if ((*piVar3 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[2] != 0) {
    FUN_0047bb80(param_1[2],param_1[3] * 0x1c);
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



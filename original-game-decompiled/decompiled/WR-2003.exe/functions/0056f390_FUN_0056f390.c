
/* ==== FUN_0056f390 @ 0056f390 ==== 
 * signature: undefined FUN_0056f390(void)
 * body: 0056f390-0056f435
 */

undefined4 * __thiscall FUN_0056f390(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0061e8d8;
  FUN_00423dd0(param_1[2]);
  FUN_00423dd0(param_1[3]);
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[5])(1);
  }
  if (DAT_00667344 == param_1) {
    DAT_00667344 = (undefined4 *)param_1[7];
  }
  if (DAT_00667348 == param_1) {
    DAT_00667348 = (undefined4 *)param_1[6];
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
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



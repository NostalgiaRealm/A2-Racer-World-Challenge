
/* ==== FUN_00590050 @ 00590050 ==== 
 * signature: undefined FUN_00590050(void)
 * body: 00590050-005900e6
 */

undefined4 * __thiscall FUN_00590050(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061e938;
  if ((undefined4 *)param_1[0x104] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x104])(1);
  }
  if (DAT_00667384 == param_1) {
    DAT_00667384 = (undefined4 *)param_1[0x106];
  }
  if (DAT_00667388 == param_1) {
    DAT_00667388 = (undefined4 *)param_1[0x105];
  }
  if (param_1[0x105] != 0) {
    *(undefined4 *)(param_1[0x105] + 0x418) = param_1[0x106];
  }
  if (param_1[0x106] != 0) {
    *(undefined4 *)(param_1[0x106] + 0x414) = param_1[0x105];
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



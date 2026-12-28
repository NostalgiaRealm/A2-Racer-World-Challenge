
/* ==== FUN_005c2cb0 @ 005c2cb0 ==== 
 * signature: undefined FUN_005c2cb0(void)
 * body: 005c2cb0-005c2cdb
 */

undefined4 * __thiscall FUN_005c2cb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061fec0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



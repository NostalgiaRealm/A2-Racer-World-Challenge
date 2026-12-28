
/* ==== FUN_005bf1e0 @ 005bf1e0 ==== 
 * signature: undefined FUN_005bf1e0(void)
 * body: 005bf1e0-005bf20b
 */

undefined4 * __thiscall FUN_005bf1e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061fe1c;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



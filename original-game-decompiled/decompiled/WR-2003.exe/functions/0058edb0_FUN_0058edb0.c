
/* ==== FUN_0058edb0 @ 0058edb0 ==== 
 * signature: undefined FUN_0058edb0(void)
 * body: 0058edb0-0058eddb
 */

undefined4 * __thiscall FUN_0058edb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061f05c;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



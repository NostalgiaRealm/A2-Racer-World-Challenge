
/* ==== FUN_005876b0 @ 005876b0 ==== 
 * signature: undefined FUN_005876b0(void)
 * body: 005876b0-005876ee
 */

undefined4 * __thiscall FUN_005876b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061f044;
  if ((undefined4 *)param_1[0x20] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x20])(1);
    if ((undefined4 *)param_1[0x21] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x21])(1);
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}




/* ==== FUN_004bc490 @ 004bc490 ==== 
 * signature: undefined FUN_004bc490(void)
 * body: 004bc490-004bc4c2
 */

undefined4 * __thiscall FUN_004bc490(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00618d28;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
    param_1[6] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



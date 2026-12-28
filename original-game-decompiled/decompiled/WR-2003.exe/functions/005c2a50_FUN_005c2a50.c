
/* ==== FUN_005c2a50 @ 005c2a50 ==== 
 * signature: undefined FUN_005c2a50(void)
 * body: 005c2a50-005c2a7b
 */

undefined4 * __thiscall FUN_005c2a50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061fe78;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



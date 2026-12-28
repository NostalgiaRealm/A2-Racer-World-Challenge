
/* ==== FUN_0049e550 @ 0049e550 ==== 
 * signature: undefined FUN_0049e550(void)
 * body: 0049e550-0049e58d
 */

undefined4 * __thiscall FUN_0049e550(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00618238;
  if (*(char *)(param_1 + 1) != '\0') {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1);
    }
    *(undefined1 *)(param_1 + 1) = 0;
  }
  param_1[2] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



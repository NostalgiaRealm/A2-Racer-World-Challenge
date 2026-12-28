
/* ==== FUN_004c4590 @ 004c4590 ==== 
 * signature: undefined FUN_004c4590(void)
 * body: 004c4590-004c45c8
 */

undefined4 * __thiscall FUN_004c4590(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061904c;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  *param_1 = &PTR_FUN_00619058;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



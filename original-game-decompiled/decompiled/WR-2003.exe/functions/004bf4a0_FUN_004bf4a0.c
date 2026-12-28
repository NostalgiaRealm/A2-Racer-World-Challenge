
/* ==== FUN_004bf4a0 @ 004bf4a0 ==== 
 * signature: undefined FUN_004bf4a0(void)
 * body: 004bf4a0-004bf4e1
 */

undefined4 * __thiscall FUN_004bf4a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00618d8c;
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[5])(1);
  }
  param_1[5] = 0;
  FUN_004780a0();
  FUN_0049f910();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



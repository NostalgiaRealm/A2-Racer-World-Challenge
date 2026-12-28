
/* ==== FUN_0047d5c0 @ 0047d5c0 ==== 
 * signature: undefined FUN_0047d5c0(void)
 * body: 0047d5c0-0047d600
 */

undefined4 * __thiscall FUN_0047d5c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00617928;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  FUN_004780a0();
  *param_1 = &PTR_FUN_006178ec;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



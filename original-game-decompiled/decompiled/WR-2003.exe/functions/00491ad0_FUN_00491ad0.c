
/* ==== FUN_00491ad0 @ 00491ad0 ==== 
 * signature: undefined FUN_00491ad0(void)
 * body: 00491ad0-00491afa
 */

undefined4 * __thiscall FUN_00491ad0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00617d98;
  param_1[1] = &PTR_FUN_00617d78;
  FUN_005d28a0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}




/* ==== FUN_00499c10 @ 00499c10 ==== 
 * signature: undefined FUN_00499c10(void)
 * body: 00499c10-00499c3c
 */

undefined4 * __thiscall FUN_00499c10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006180b0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}




/* ==== FUN_004909d0 @ 004909d0 ==== 
 * signature: undefined FUN_004909d0(void)
 * body: 004909d0-00490a06
 */

undefined4 * __thiscall FUN_004909d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00617d20;
  FUN_004780a0();
  FUN_0042b5e0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



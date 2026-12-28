
/* ==== FUN_00583b40 @ 00583b40 ==== 
 * signature: undefined FUN_00583b40(void)
 * body: 00583b40-00583b6c
 */

undefined4 * __thiscall FUN_00583b40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061ebc0;
  FUN_0059c390();
  *param_1 = &PTR_FUN_0061e924;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



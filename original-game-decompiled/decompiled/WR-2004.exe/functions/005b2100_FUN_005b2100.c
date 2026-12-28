
/* ==== FUN_005b2100 @ 005b2100 ==== 
 * signature: undefined FUN_005b2100(void)
 * body: 005b2100-005b2177
 */

undefined4 * __thiscall FUN_005b2100(undefined4 *param_1,uint param_2)

{
  int local_8;
  
  *param_1 = &PTR_FUN_00613168;
  if (param_1[1] != 0) {
    for (local_8 = 0; local_8 < (int)param_1[2]; local_8 = local_8 + 1) {
    }
    FUN_00479a20(param_1[1],param_1[2] << 2);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



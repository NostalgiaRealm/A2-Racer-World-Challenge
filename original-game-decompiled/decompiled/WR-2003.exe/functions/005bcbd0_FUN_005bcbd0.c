
/* ==== FUN_005bcbd0 @ 005bcbd0 ==== 
 * signature: undefined FUN_005bcbd0(void)
 * body: 005bcbd0-005bcc47
 */

undefined4 * __thiscall FUN_005bcbd0(undefined4 *param_1,uint param_2)

{
  int local_8;
  
  *param_1 = &PTR_FUN_0061f780;
  if (param_1[1] != 0) {
    for (local_8 = 0; local_8 < (int)param_1[2]; local_8 = local_8 + 1) {
    }
    FUN_0047bb80(param_1[1],param_1[2] << 2);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}



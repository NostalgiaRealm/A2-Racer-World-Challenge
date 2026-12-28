
/* ==== FUN_004243f0 @ 004243f0 ==== 
 * signature: undefined FUN_004243f0(void)
 * body: 004243f0-0042442c
 */

undefined4 * __thiscall FUN_004243f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060909c;
  if ((*(char *)((int)param_1 + 0xb) == '\0') && (param_1[3] != 0)) {
    thunk_FUN_00479b20(param_1[3]);
    param_1[3] = 0;
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



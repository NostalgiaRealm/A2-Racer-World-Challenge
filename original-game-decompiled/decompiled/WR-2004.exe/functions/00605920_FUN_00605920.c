
/* ==== FUN_00605920 @ 00605920 ==== 
 * signature: undefined FUN_00605920(void)
 * body: 00605920-00605955
 */

undefined4 * __thiscall FUN_00605920(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00614760;
  if (param_1[1] != 0) {
    FUN_00479a20(param_1[1],param_1[2] << 2);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



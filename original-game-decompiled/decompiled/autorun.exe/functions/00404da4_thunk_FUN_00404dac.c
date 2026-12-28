
/* ==== thunk_FUN_00404dac @ 00404da4 ==== 
 * signature: undefined __register thunk_FUN_00404dac(LPCSTR param_1)
 * body: 00404da4-00404da5
 * thunk to: FUN_00404dac
 */

void thunk_FUN_00404dac(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}



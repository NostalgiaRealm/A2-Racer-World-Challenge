
/* ==== FUN_00404dac @ 00404dac ==== 
 * signature: undefined __register FUN_00404dac(LPCSTR param_1)
 * body: 00404da6-00404db7
 */

void FUN_00404dac(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}



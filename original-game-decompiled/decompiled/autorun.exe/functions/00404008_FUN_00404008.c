
/* ==== FUN_00404008 @ 00404008 ==== 
 * signature: undefined __register FUN_00404008(undefined4 * param_1, undefined4 param_2)
 * body: 00404008-00404016
 */

void FUN_00404008(undefined4 *param_1,undefined4 param_2)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  *param_1 = param_2;
  if (bstrString != (BSTR)0x0) {
    SysFreeString(bstrString);
  }
  return;
}




/* ==== FUN_00533950 @ 00533950 ==== 
 * signature: undefined FUN_00533950(void)
 * body: 00533950-0053397d
 */

XElementButtonColor * __thiscall FUN_00533950(XElementButtonColor *param_1,uint param_2)

{
  CMFCRibbonInfo::XElementButtonColor::~XElementButtonColor(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



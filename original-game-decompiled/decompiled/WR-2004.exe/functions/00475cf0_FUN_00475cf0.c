
/* ==== FUN_00475cf0 @ 00475cf0 ==== 
 * signature: undefined FUN_00475cf0(void)
 * body: 00475cf0-00475d19
 */

undefined4 * __fastcall FUN_00475cf0(undefined4 *param_1)

{
  if (DAT_006560a8 == (short *)0x0) {
    DAT_006560a8 = (short *)FUN_004751e0(0,0,0);
  }
  *DAT_006560a8 = *DAT_006560a8 + 1;
  *param_1 = DAT_006560a8;
  return param_1;
}



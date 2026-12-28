
/* ==== FUN_00477f20 @ 00477f20 ==== 
 * signature: undefined FUN_00477f20(void)
 * body: 00477f20-00477f49
 */

undefined4 * __fastcall FUN_00477f20(undefined4 *param_1)

{
  if (DAT_006645dc == (short *)0x0) {
    DAT_006645dc = (short *)FUN_00477340(0,0,0);
  }
  *DAT_006645dc = *DAT_006645dc + 1;
  *param_1 = DAT_006645dc;
  return param_1;
}



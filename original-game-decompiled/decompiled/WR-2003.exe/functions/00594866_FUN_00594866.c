
/* ==== FUN_00594866 @ 00594866 ==== 
 * signature: undefined FUN_00594866(void)
 * body: 00594866-0059486f
 */

undefined * __fastcall FUN_00594866(undefined4 param_1)

{
  int in_EAX;
  byte *unaff_ESI;
  
  *unaff_ESI = *unaff_ESI ^ (byte)((uint)param_1 >> 8);
  return &DAT_006670bc + in_EAX;
}



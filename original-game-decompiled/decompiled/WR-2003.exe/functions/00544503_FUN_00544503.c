
/* ==== FUN_00544503 @ 00544503 ==== 
 * signature: undefined FUN_00544503(void)
 * body: 00544503-0054450f
 */

undefined4 __fastcall FUN_00544503(undefined4 param_1,uint param_2)

{
  uint in_EAX;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = (char)in_EAX;
  *(uint *)(unaff_EDI + 1) = (uint)((ulonglong)in_EAX * (ulonglong)param_2 >> 0x24);
  return param_1;
}



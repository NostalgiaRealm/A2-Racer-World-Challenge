
/* ==== FUN_00561b1d @ 00561b1d ==== 
 * signature: undefined FUN_00561b1d(void)
 * body: 00561b1d-00561b36
 */

undefined4 FUN_00561b1d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



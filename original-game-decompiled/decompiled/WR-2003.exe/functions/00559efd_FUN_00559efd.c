
/* ==== FUN_00559efd @ 00559efd ==== 
 * signature: undefined FUN_00559efd(void)
 * body: 00559efd-00559f16
 */

undefined4 FUN_00559efd(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



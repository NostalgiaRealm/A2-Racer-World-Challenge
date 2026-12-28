
/* ==== FUN_00440f9e @ 00440f9e ==== 
 * signature: undefined __register FUN_00440f9e(void)
 * body: 00440f9e-00440f9f
 */

void FUN_00440f9e(void)

{
  ushort *puVar1;
  int unaff_EBP;
  
  puVar1 = (ushort *)(*(int *)(unaff_EBP + -4) + 0x82);
  *puVar1 = *puVar1 & 0xffef;
  FUN_00440abc(*(int *)(unaff_EBP + -4));
  return;
}



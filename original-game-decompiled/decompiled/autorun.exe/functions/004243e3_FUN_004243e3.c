
/* ==== FUN_004243e3 @ 004243e3 ==== 
 * signature: undefined __register FUN_004243e3(void)
 * body: 004243e3-004243e4
 */

void FUN_004243e3(void)

{
  ushort *puVar1;
  int unaff_EBP;
  
  puVar1 = (ushort *)(*(int *)(unaff_EBP + -4) + 0x44);
  *puVar1 = *puVar1 & 0xfbff;
  return;
}



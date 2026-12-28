
/* ==== FUN_004275c4 @ 004275c4 ==== 
 * signature: undefined __register FUN_004275c4(void)
 * body: 004275c4-004275c5
 */

void FUN_004275c4(void)

{
  ushort *puVar1;
  int unaff_EBP;
  
  puVar1 = (ushort *)(*(int *)(unaff_EBP + -4) + 0x44);
  *puVar1 = *puVar1 & 0xffef;
  FUN_004275d4(*(int *)(unaff_EBP + -4));
  return;
}



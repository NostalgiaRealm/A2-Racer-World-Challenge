
/* ==== FUN_00423f78 @ 00423f78 ==== 
 * signature: undefined FUN_00423f78(void)
 * body: 00423f78-00423f8c
 */

void FUN_00423f78(void)

{
  int in_EAX;
  uint uVar1;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  *(int *)(unaff_EDI + 4) = in_EAX;
  uVar1 = in_EAX + 0x23U & 0xffffffe0;
  *(uint *)(unaff_EDI + 8) = uVar1 + unaff_ESI;
  *(uint *)(unaff_EDI + 0xc) = uVar1 + unaff_EBX;
  return;
}



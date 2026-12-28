
/* ==== FUN_0059c9f8 @ 0059c9f8 ==== 
 * signature: undefined FUN_0059c9f8(void)
 * body: 0059c9f8-0059ca32
 */

void FUN_0059c9f8(void)

{
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 in_stack_00000010;
  
  if (*(int *)(unaff_ESI + 0x78) != 0) {
    FUN_0047bb80(*(int *)(unaff_ESI + 0x78),*(int *)(unaff_ESI + 0x7c) << 2);
  }
  *(undefined4 *)(unaff_ESI + 0x78) = 0;
  *(undefined4 *)(unaff_ESI + 0x7c) = unaff_EBX;
  *(undefined4 *)(*(int *)(unaff_ESI + 0x78) + *(int *)(unaff_ESI + 0x80) * 4) = in_stack_00000010;
  *(int *)(unaff_ESI + 0x80) = *(int *)(unaff_ESI + 0x80) + 1;
  return;
}



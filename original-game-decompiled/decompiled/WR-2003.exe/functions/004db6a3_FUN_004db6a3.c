
/* ==== FUN_004db6a3 @ 004db6a3 ==== 
 * signature: undefined FUN_004db6a3(void)
 * body: 004db6a3-004db6af
 */

void FUN_004db6a3(void)

{
  ushort uVar1;
  char in_AL;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 in_CF;
  
  uVar1 = CONCAT11(in_CF,*(undefined1 *)(unaff_ESI + -0x3d));
  uVar1 = uVar1 >> 2 | uVar1 << 7;
  *(undefined1 *)(unaff_ESI + -0x3d) = (char)uVar1;
  *(char *)(unaff_EBP + -0x3f6af040) =
       (*(char *)(unaff_EBP + -0x3f6af040) - in_AL) - ((uVar1 & 0x100) != 0);
  return;
}



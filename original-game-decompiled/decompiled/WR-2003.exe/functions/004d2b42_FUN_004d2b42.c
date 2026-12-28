
/* ==== FUN_004d2b42 @ 004d2b42 ==== 
 * signature: undefined FUN_004d2b42(void)
 * body: 004d2b42-004d2b4f
 */

void FUN_004d2b42(void)

{
  int unaff_ESI;
  char in_SF;
  char in_OF;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  
  if (in_OF == in_SF) {
    return;
  }
  *(undefined1 *)(unaff_ESI + 0xe) = 1;
  if ((*(char *)(unaff_ESI + 0x5d) != '\0') || (*(char *)(unaff_ESI + 0xe) != '\0')) {
    FUN_004da950(in_stack_00000010,in_stack_00000014 + 0x50);
  }
  if (*(char *)(unaff_ESI + 0x5e) != '\0') {
    FUN_004dab80();
  }
  return;
}



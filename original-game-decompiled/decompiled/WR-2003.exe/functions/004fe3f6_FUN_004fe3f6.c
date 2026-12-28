
/* ==== FUN_004fe3f6 @ 004fe3f6 ==== 
 * signature: undefined FUN_004fe3f6(void)
 * body: 004fe3f6-004fe3ff
 */

void FUN_004fe3f6(void)

{
  int in_EAX;
  char *pcVar1;
  int unaff_ESI;
  int in_stack_00000014;
  char in_stack_0000001c;
  int in_stack_00000020;
  
  pcVar1 = (char *)(in_EAX + unaff_ESI);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *(char *)(in_stack_00000014 + -0x7edfdbbc) =
       *(char *)(in_stack_00000014 + -0x7edfdbbc) + in_stack_0000001c;
  pcVar1 = (char *)*(undefined6 *)(in_stack_00000020 + 1);
  *pcVar1 = *pcVar1 + (char)*(undefined6 *)(in_stack_00000020 + 1);
  return;
}



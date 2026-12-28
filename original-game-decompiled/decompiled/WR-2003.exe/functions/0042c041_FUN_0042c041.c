
/* ==== FUN_0042c041 @ 0042c041 ==== 
 * signature: undefined FUN_0042c041(void)
 * body: 0042c041-0042c04f
 */

void __thiscall FUN_0042c041(int *param_1)

{
  char *in_EAX;
  int unaff_ESI;
  char in_SF;
  char in_OF;
  int in_stack_00000014;
  
  if (in_OF == in_SF) {
    if (-1 < in_stack_00000014 + -1) {
      *in_EAX = *in_EAX + (char)in_EAX;
      *in_EAX = *in_EAX + (char)in_EAX;
      if (*in_EAX != '\0') {
        (**(code **)(*param_1 + 4))(1);
      }
      *(undefined4 *)(unaff_ESI + 8) = 0;
      if (*(int **)(unaff_ESI + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_ESI + 0xc) + 4))(1);
      }
      *(undefined4 *)(unaff_ESI + 0xc) = 0;
      return;
    }
  }
  return;
}



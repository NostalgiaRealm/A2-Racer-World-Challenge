
/* ==== FUN_0049d863 @ 0049d863 ==== 
 * signature: undefined FUN_0049d863(void)
 * body: 0049d863-0049d86f
 */

void __fastcall FUN_0049d863(int *param_1)

{
  uint in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  
  *(char *)(unaff_ESI + -0x75) = *(char *)(unaff_ESI + -0x75) << 7;
  if ((int)(in_EAX | 0x46) <= unaff_ESI) {
    return;
  }
  do {
    (**(code **)(*param_1 + 0x10))();
    do {
      unaff_ESI = unaff_ESI + 1;
      if ((int)(uint)*(ushort *)(unaff_EDI + 0x18) <= unaff_ESI) {
        return;
      }
      param_1 = *(int **)(*(int *)(unaff_EDI + 0x14) + unaff_ESI * 4);
    } while ((param_1 == (int *)0x0) || (*(char *)((int)param_1 + 0x15) == '\0'));
  } while( true );
}



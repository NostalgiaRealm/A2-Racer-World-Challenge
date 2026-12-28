
/* ==== FUN_00505e59 @ 00505e59 ==== 
 * signature: undefined FUN_00505e59(void)
 * body: 00505e59-00505e5b
 */

void __fastcall FUN_00505e59(int *param_1,int param_2)

{
  int iVar1;
  char *in_EAX;
  int unaff_EDI;
  char *pcStack_4;
  
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + (char)param_1;
  *in_EAX = *in_EAX + (char)in_EAX;
  *(char *)param_1 = (char)*param_1 + (char)in_EAX;
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *(int *)(in_EAX + 0x51909090) = *(int *)(in_EAX + 0x51909090) + param_2;
  pcStack_4 = in_EAX;
  thunk_FUN_00480530();
  FUN_0054f770(&pcStack_4,param_1[3]);
  if (pcStack_4 != (char *)0x0) {
    iVar1 = *(int *)(pcStack_4 + 4);
    *(int *)(pcStack_4 + 4) = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      *(int *)(pcStack_4 + 4) = -1;
      (*(code *)**(undefined4 **)pcStack_4)(1);
    }
  }
  FUN_0054ee30();
  return;
}



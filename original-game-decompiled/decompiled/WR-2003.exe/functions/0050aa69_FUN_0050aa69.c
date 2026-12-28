
/* ==== FUN_0050aa69 @ 0050aa69 ==== 
 * signature: undefined FUN_0050aa69(void)
 * body: 0050aa69-0050aa6b
 */

void __fastcall FUN_0050aa69(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char *in_EAX;
  char *unaff_EDI;
  char unaff_retaddr;
  char *pcStack_4;
  
  cVar2 = (char)in_EAX;
  *unaff_EDI = cVar2;
  unaff_EDI[-0x55] = unaff_EDI[-0x55] + unaff_retaddr;
  *in_EAX = *in_EAX + cVar2;
  *(char *)param_1 = (char)*param_1 + cVar2;
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *(int *)(in_EAX + 0x51909090) = *(int *)(in_EAX + 0x51909090) + param_2;
  pcStack_4 = in_EAX;
  thunk_FUN_004825b0();
  FUN_00555100(&pcStack_4,param_1[3]);
  if (pcStack_4 != (char *)0x0) {
    iVar1 = *(int *)(pcStack_4 + 4);
    *(int *)(pcStack_4 + 4) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (*(int *)(pcStack_4 + 4) = -1, pcStack_4 != (char *)0x0)) {
      (*(code *)**(undefined4 **)pcStack_4)(1);
    }
  }
  FUN_00554760();
  return;
}



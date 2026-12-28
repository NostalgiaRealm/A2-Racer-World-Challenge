
/* ==== FUN_0053c875 @ 0053c875 ==== 
 * signature: undefined FUN_0053c875(void)
 * body: 0053c875-0053c87f
 */

void __fastcall FUN_0053c875(undefined4 param_1,undefined2 param_2)

{
  uint *puVar1;
  char *in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 uVar2;
  
  puVar1 = (uint *)(in_EAX + unaff_EBP * 8);
  *puVar1 = *puVar1 << 0xe | *puVar1 >> 0x12;
  *in_EAX = *in_EAX + (char)in_EAX;
  *(char *)(unaff_EBX + 0x4c25de5) = *(char *)(unaff_EBX + 0x4c25de5) + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  *(undefined4 *)(unaff_EBP + -4) = param_1;
  uVar2 = 0;
  FUN_0053d430(*(undefined4 *)(unaff_EBP + 8));
  FUN_0053e260(uVar2);
  return;
}



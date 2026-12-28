
/* ==== FUN_0040199b @ 0040199b ==== 
 * signature: undefined FUN_0040199b(void)
 * body: 0040199b-0040199e
 */

void __fastcall FUN_0040199b(undefined4 param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  char unaff_retaddr;
  
  *(char *)(unaff_EBX + -0x76b7fbbf) = *(char *)(unaff_EBX + -0x76b7fbbf) + unaff_retaddr;
  bVar1 = *(byte *)(unaff_EBP + -0x74f98b38);
  *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + unaff_EBP + -1;
  (**(code **)CONCAT31((int3)((uint)(in_EAX + -1) >> 8),(char)(in_EAX + -1) + 0x75U | bVar1))();
  return;
}



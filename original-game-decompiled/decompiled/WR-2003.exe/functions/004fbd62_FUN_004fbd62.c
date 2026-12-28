
/* ==== FUN_004fbd62 @ 004fbd62 ==== 
 * signature: undefined FUN_004fbd62(void)
 * body: 004fbd62-004fbd6f
 */

void __fastcall FUN_004fbd62(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  int unaff_EBP;
  
  bVar1 = *(byte *)(unaff_EBP + -0x74f98b37);
  *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + unaff_EBP;
  (**(code **)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 0x75U | bVar1))();
  return;
}




/* ==== FUN_00504601 @ 00504601 ==== 
 * signature: undefined FUN_00504601(void)
 * body: 00504601-0050460f
 */

void __fastcall FUN_00504601(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  int unaff_EBP;
  int unaff_ESI;
  
  uVar1 = *(undefined4 *)(unaff_ESI + -0x75 + (int)in_EAX);
  *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + unaff_EBP;
  (*(code *)*in_EAX)(uVar1);
  return;
}



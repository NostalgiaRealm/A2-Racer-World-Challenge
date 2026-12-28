
/* ==== FUN_00541d41 @ 00541d41 ==== 
 * signature: undefined FUN_00541d41(void)
 * body: 00541d41-00541d4f
 */

uint __fastcall FUN_00541d41(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  
  uVar1 = *(undefined4 *)(unaff_ESI + -0x75 + (int)in_EAX);
  *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + unaff_EBP;
  uVar2 = (*(code *)*in_EAX)(uVar1);
  return uVar2 & 0xffffff00;
}



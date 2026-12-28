
/* ==== FUN_0050d4b6 @ 0050d4b6 ==== 
 * signature: undefined FUN_0050d4b6(void)
 * body: 0050d4b6-0050d4bf
 */

void __fastcall FUN_0050d4b6(undefined4 *param_1)

{
  int iVar1;
  uint in_EAX;
  uint unaff_ESI;
  
  if (in_EAX <= unaff_ESI) {
    FUN_0050cd44();
    return;
  }
  if ((unaff_ESI != in_EAX) && (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)();
  }
  return;
}




/* ==== FUN_005dd624 @ 005dd624 ==== 
 * signature: undefined FUN_005dd624(void)
 * body: 005dd624-005dd62f
 */

void __fastcall FUN_005dd624(undefined4 param_1,int param_2)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = *(undefined4 *)(in_EAX + param_2 * 4);
  *(undefined4 **)(in_EAX + param_2 * 4) = unaff_ESI;
  return;
}



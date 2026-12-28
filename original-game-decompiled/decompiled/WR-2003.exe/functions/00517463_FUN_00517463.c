
/* ==== FUN_00517463 @ 00517463 ==== 
 * signature: undefined FUN_00517463(void)
 * body: 00517463-0051746f
 */

int __fastcall FUN_00517463(byte param_1,int param_2)

{
  int in_EAX;
  int unaff_ESI;
  
  *(byte *)(param_2 + in_EAX) = *(byte *)(param_2 + in_EAX) | param_1;
  *(int *)(unaff_ESI + 9) = in_EAX;
  return unaff_ESI + 1;
}



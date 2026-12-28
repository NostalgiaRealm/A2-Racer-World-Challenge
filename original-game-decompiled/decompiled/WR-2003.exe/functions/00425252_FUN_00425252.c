
/* ==== FUN_00425252 @ 00425252 ==== 
 * signature: undefined FUN_00425252(void)
 * body: 00425252-0042525f
 */

void __fastcall FUN_00425252(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int *in_EAX;
  byte in_CF;
  byte bVar3;
  
  pbVar1 = (byte *)(param_2 + 0x55);
  bVar2 = *pbVar1;
  bVar3 = *pbVar1;
  *pbVar1 = (bVar3 - 0x18) + in_CF;
  *in_EAX = (int)((int)in_EAX + (uint)(0x17 < bVar2 || CARRY1(bVar3 - 0x18,in_CF)) + *in_EAX);
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
  FUN_00425155();
  return;
}



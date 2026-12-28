
/* ==== FUN_0044d5a7 @ 0044d5a7 ==== 
 * signature: undefined FUN_0044d5a7(void)
 * body: 0044d5a7-0044d5af
 */

void __fastcall FUN_0044d5a7(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 in_EAX;
  byte bVar5;
  char *pcVar4;
  
  bVar5 = (byte)((uint)param_1 >> 8);
  bVar2 = (byte)in_EAX;
  bVar1 = (bVar2 + bVar5) - 9;
  cVar3 = bVar1 - CARRY1(bVar2,bVar5);
  pcVar4 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar3);
  *pcVar4 = *pcVar4 + cVar3 + ((byte)(bVar2 + bVar5) < 9 || bVar1 < CARRY1(bVar2,bVar5));
  return;
}




/* ==== FUN_0054e2c6 @ 0054e2c6 ==== 
 * signature: undefined FUN_0054e2c6(void)
 * body: 0054e2c6-0054e2cf
 */

bool __thiscall FUN_0054e2c6(byte param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  int *in_EAX;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  int iVar5;
  
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  pbVar1 = (byte *)(unaff_EBX + -0x3da4a13a);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + param_1;
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX + CARRY1(bVar2,param_1);
  iVar5 = 0;
  iVar4 = 0;
  do {
    iVar3 = FUN_0054e280(param_2,iVar4);
    if (iVar3 != 0) {
      iVar5 = iVar5 + 1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  if (iVar5 == 0) {
    return false;
  }
  return iVar5 == 3;
}



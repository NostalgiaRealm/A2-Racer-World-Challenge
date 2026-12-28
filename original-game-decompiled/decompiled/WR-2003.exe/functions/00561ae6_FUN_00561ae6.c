
/* ==== FUN_00561ae6 @ 00561ae6 ==== 
 * signature: undefined FUN_00561ae6(void)
 * body: 00561ae6-00561ae7
 */

undefined8 __fastcall FUN_00561ae6(char param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte *in_EAX;
  char *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  
  iVar2 = *unaff_ESI;
  *unaff_EBX = *unaff_EBX + (char)unaff_EBX;
  *(char *)((int)unaff_EBX * 2) = *(char *)((int)unaff_EBX * 2) + param_1;
  bVar1 = *in_EAX;
  bVar3 = (byte)((uint)in_EAX >> 8);
  *in_EAX = *in_EAX + bVar3;
  return CONCAT44((CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 - (char)iVar2) - *unaff_ESI) -
                  (uint)CARRY1(bVar1,bVar3),*(undefined4 *)(unaff_EBP + 8));
}



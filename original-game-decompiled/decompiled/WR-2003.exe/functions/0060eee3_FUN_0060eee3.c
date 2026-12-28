
/* ==== FUN_0060eee3 @ 0060eee3 ==== 
 * signature: undefined FUN_0060eee3(void)
 * body: 0060eee3-0060eeef
 */

int __fastcall FUN_0060eee3(byte param_1)

{
  int in_EAX;
  int unaff_EBX;
  
  if (in_EAX == unaff_EBX) {
    return in_EAX;
  }
  return (CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'b') + -0x67d8c4) -
         (uint)CARRY1(param_1,(byte)unaff_EBX);
}




/* ==== FUN_00410f64 @ 00410f64 ==== 
 * signature: undefined FUN_00410f64(void)
 * body: 00410f64-00410f6f
 */

undefined4 FUN_00410f64(void)

{
  char cVar1;
  int in_EAX;
  char in_CF;
  byte abStack_3a [58];
  
  cVar1 = (char)((ushort)in_EAX / (ushort)abStack_3a[in_EAX]);
  return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                  CONCAT11((char)((ushort)in_EAX % (ushort)abStack_3a[in_EAX]),cVar1
                                          )) >> 8),(cVar1 + -1) - in_CF);
}



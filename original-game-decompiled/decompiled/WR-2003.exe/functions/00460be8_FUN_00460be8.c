
/* ==== FUN_00460be8 @ 00460be8 ==== 
 * signature: undefined FUN_00460be8(void)
 * body: 00460be8-00460bef
 */

uint FUN_00460be8(void)

{
  byte *in_EAX;
  
  *in_EAX = *in_EAX | (byte)in_EAX;
  return (uint)in_EAX & 0xffffff00;
}



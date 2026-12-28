
/* ==== FUN_004368c2 @ 004368c2 ==== 
 * signature: undefined FUN_004368c2(void)
 * body: 004368c2-004368cf
 */

void __fastcall FUN_004368c2(int param_1)

{
  uint in_EAX;
  
  if ((char)in_EAX == -0x4a) {
    return;
  }
  *(undefined2 *)(param_1 + 0x53) = 0;
  *(uint *)(param_1 + 0x55) = (in_EAX >> 8 & 0xfffffc) << 8;
  return;
}



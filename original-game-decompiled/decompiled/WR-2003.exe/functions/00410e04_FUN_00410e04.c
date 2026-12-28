
/* ==== FUN_00410e04 @ 00410e04 ==== 
 * signature: undefined FUN_00410e04(void)
 * body: 00410e04-00410e0f
 */

uint __fastcall FUN_00410e04(int param_1)

{
  uint in_EAX;
  bool in_ZF;
  
  if (in_ZF) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x54) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x30));
}




/* ==== FUN_00441020 @ 00441020 ==== 
 * signature: undefined FUN_00441020(void)
 * body: 00441020-0044102e
 */

uint __fastcall FUN_00441020(int param_1)

{
  return *(uint *)(*(uint *)(param_1 + 0x10) & 0xfffffff0) >> 0x18 & 0x7f;
}



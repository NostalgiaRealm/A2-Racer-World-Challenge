
/* ==== FUN_0047dcf0 @ 0047dcf0 ==== 
 * signature: undefined FUN_0047dcf0(void)
 * body: 0047dcf0-0047dd43
 */

void __fastcall FUN_0047dcf0(uint *param_1)

{
  int iVar1;
  
  if ((*param_1 & 0x800000) != 0x800000) {
    FUN_0047ef50(s_Used_block_is_invalid__Used_bit_s_0063ffa0,
                 s_D__EnginesAndTools_Zodiac_librar_0063ffd0,0x70);
  }
  iVar1 = DAT_00664be4;
  if (DAT_00664be4 == 0) {
    iVar1 = FUN_0047e2e0();
  }
  if (*(int *)(iVar1 + (*param_1 >> 0x1b) * 4) == 0) {
    FUN_0047ef50(s_Used_block_is_invalid__heapID_is_0063ff78,
                 s_D__EnginesAndTools_Zodiac_librar_0063ffd0,0x78);
  }
  return;
}




/* ==== FUN_0047bd20 @ 0047bd20 ==== 
 * signature: undefined FUN_0047bd20(void)
 * body: 0047bd20-0047bd73
 */

void __fastcall FUN_0047bd20(uint *param_1)

{
  int iVar1;
  
  if ((*param_1 & 0x800000) != 0x800000) {
    FUN_0047cf60(s_Used_block_is_invalid__Used_bit_s_00631cbc,
                 s_D__EnginesAndTools_Zodiac_Librar_00631cf0,0x70);
  }
  iVar1 = DAT_006566b8;
  if (DAT_006566b8 == 0) {
    iVar1 = FUN_0047c330();
  }
  if (*(int *)(iVar1 + (*param_1 >> 0x1b) * 4) == 0) {
    FUN_0047cf60(s_Used_block_is_invalid__heapID_is_00631c94,
                 s_D__EnginesAndTools_Zodiac_Librar_00631cf0,0x78);
  }
  return;
}



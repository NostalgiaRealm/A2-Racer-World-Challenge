
/* ==== FUN_0047cd40 @ 0047cd40 ==== 
 * signature: undefined FUN_0047cd40(void)
 * body: 0047cd40-0047cdf2
 */

void __thiscall FUN_0047cd40(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  
  if ((param_3 & 3) == 0) {
    param_3 = param_3 >> 2;
  }
  else {
    param_3 = (param_3 >> 2) + 1;
  }
  if (param_3 * 4 < 0x2d) {
    FUN_0047d7b0(param_2,param_3);
    return;
  }
  if (param_4 != *(uint *)(param_2 + -4) >> 0x1b) {
    FUN_0047cf60(s_DaviHeap_Free_error__block_conta_00631d58,
                 s_D__EnginesAndTools_Zodiac_Librar_00631d90,0x4b);
  }
  FUN_0047bd20();
  FUN_0047df90(param_2 + -4,0);
  puVar1 = (uint *)FUN_0047de50(param_1);
  if ((*puVar1 & 0x7fffff) < 0x19) {
    FUN_0047de00(puVar1);
    return;
  }
  FUN_0047daa0(*puVar1 & 0x7fffff);
  FUN_0047de00(puVar1);
  return;
}




/* ==== FUN_0047c760 @ 0047c760 ==== 
 * signature: undefined FUN_0047c760(void)
 * body: 0047c760-0047c7e1
 */

void __thiscall FUN_0047c760(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  
  if (param_3 != *(uint *)(param_2 + -4) >> 0x1b) {
    FUN_0047cf60(s_DaviHeap_Free_error__block_conta_00631d58,
                 s_D__EnginesAndTools_Zodiac_Librar_00631d90,0x4b);
  }
  FUN_0047bd20();
  FUN_0047df90((uint *)(param_2 + -4),0);
  puVar1 = (uint *)FUN_0047de50(param_1);
  if ((*puVar1 & 0x7fffff) < 0x19) {
    FUN_0047de00(puVar1);
    return;
  }
  FUN_0047daa0(*puVar1 & 0x7fffff);
  FUN_0047de00(puVar1);
  return;
}




/* ==== FUN_0047e740 @ 0047e740 ==== 
 * signature: undefined FUN_0047e740(void)
 * body: 0047e740-0047e7a9
 */

void __thiscall FUN_0047e740(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  
  if (param_3 != *(uint *)(param_2 + -4) >> 0x1b) {
    FUN_0047ef50(s_DaviHeap_Free_error__block_conta_00640038,
                 s_D__EnginesAndTools_Zodiac_librar_0064006c,0x4b);
  }
  FUN_0047dcf0();
  FUN_0047ff70((uint *)(param_2 + -4),0);
  puVar1 = (uint *)FUN_0047fe40(param_1);
  if ((*puVar1 & 0x7fffff) < 0x19) {
    FUN_0047fdf0(puVar1);
    return;
  }
  FUN_0047fab0(*puVar1 & 0x7fffff);
  FUN_0047fdf0(puVar1);
  return;
}



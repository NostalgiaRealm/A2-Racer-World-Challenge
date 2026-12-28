
/* ==== FUN_0047ed30 @ 0047ed30 ==== 
 * signature: undefined FUN_0047ed30(void)
 * body: 0047ed30-0047ede2
 */

void __thiscall FUN_0047ed30(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  
  if ((param_3 & 3) == 0) {
    param_3 = param_3 >> 2;
  }
  else {
    param_3 = (param_3 >> 2) + 1;
  }
  if (param_3 * 4 < 0x2d) {
    FUN_0047f7e0(param_2,param_3);
    return;
  }
  if (param_4 != *(uint *)(param_2 + -4) >> 0x1b) {
    FUN_0047ef50(s_DaviHeap_Free_error__block_conta_00640038,
                 s_D__EnginesAndTools_Zodiac_librar_0064006c,0x4b);
  }
  FUN_0047dcf0();
  FUN_0047ff70(param_2 + -4,0);
  puVar1 = (uint *)FUN_0047fe40(param_1);
  if ((*puVar1 & 0x7fffff) < 0x19) {
    FUN_0047fdf0(puVar1);
    return;
  }
  FUN_0047fab0(*puVar1 & 0x7fffff);
  FUN_0047fdf0(puVar1);
  return;
}



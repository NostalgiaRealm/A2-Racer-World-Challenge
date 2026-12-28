
/* ==== FUN_0047e660 @ 0047e660 ==== 
 * signature: undefined FUN_0047e660(void)
 * body: 0047e660-0047e6f3
 */

undefined4 __thiscall
FUN_0047e660(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  
  FUN_0047fc10(param_2,param_4);
  FUN_0047fb60();
  FUN_0047f9c0();
  FUN_0047f750();
  if (param_3 != 0) {
    if ((param_3 & 0xf) == 0) {
      param_3 = param_3 >> 4;
    }
    else {
      param_3 = (param_3 >> 4) + 1;
    }
    FUN_0047e870(param_3);
    puVar1 = (uint *)FUN_0047fe40(param_1);
    if ((*puVar1 & 0x7fffff) < 0x19) {
      FUN_0047fdf0(puVar1);
      return param_1;
    }
    FUN_0047fab0(*puVar1 & 0x7fffff);
    FUN_0047fdf0(puVar1);
  }
  return param_1;
}



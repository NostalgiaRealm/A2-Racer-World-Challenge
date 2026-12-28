
/* ==== FUN_0047c6a0 @ 0047c6a0 ==== 
 * signature: undefined FUN_0047c6a0(void)
 * body: 0047c6a0-0047c733
 */

undefined4 __thiscall
FUN_0047c6a0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  
  FUN_0047dc10(param_2,param_4);
  FUN_0047db50();
  FUN_0047d9b0();
  FUN_0047d710();
  if (param_3 != 0) {
    if ((param_3 & 0xf) == 0) {
      param_3 = param_3 >> 4;
    }
    else {
      param_3 = (param_3 >> 4) + 1;
    }
    FUN_0047c890(param_3);
    puVar1 = (uint *)FUN_0047de50(param_1);
    if ((*puVar1 & 0x7fffff) < 0x19) {
      FUN_0047de00(puVar1);
      return param_1;
    }
    FUN_0047daa0(*puVar1 & 0x7fffff);
    FUN_0047de00(puVar1);
  }
  return param_1;
}



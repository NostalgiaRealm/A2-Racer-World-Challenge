
/* ==== FUN_0047c890 @ 0047c890 ==== 
 * signature: undefined FUN_0047c890(void)
 * body: 0047c890-0047c942
 */

uint * __thiscall FUN_0047c890(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_2 < 0x19) {
    puVar1 = (uint *)FUN_0047dbd0(param_2);
    if (puVar1 != (uint *)0x0) goto LAB_0047c8d5;
  }
  puVar1 = (uint *)FUN_0047db10(param_2);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)FUN_0047dc70(param_2 << 4);
    if (puVar1 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
LAB_0047c8d5:
  if (param_2 <= (*puVar1 & 0x7fffff) - 1) {
    iVar2 = FUN_0047e140(param_2);
    if (iVar2 != 0) {
      FUN_0047df90(iVar2,1);
      puVar3 = (uint *)FUN_0047de50(param_1);
      if ((*puVar3 & 0x7fffff) < 0x19) {
        FUN_0047de00(puVar3);
        return puVar1;
      }
      FUN_0047daa0(*puVar3 & 0x7fffff);
      FUN_0047de00(puVar3);
    }
  }
  return puVar1;
}



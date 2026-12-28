
/* ==== FUN_0047cbe0 @ 0047cbe0 ==== 
 * signature: undefined FUN_0047cbe0(void)
 * body: 0047cbe0-0047cc79
 */

int __thiscall FUN_0047cbe0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2 >> 2;
  if ((param_2 & 3) != 0) {
    uVar3 = uVar3 + 1;
  }
  if (uVar3 * 4 < 0x2d) {
    iVar2 = FUN_0047d830(uVar3);
    if (iVar2 == 0) {
      FUN_0047d910(param_1,param_3);
      iVar2 = FUN_0047d830(uVar3);
    }
    return iVar2;
  }
  uVar3 = param_2 + 4;
  if ((uVar3 & 0xf) == 0) {
    uVar3 = uVar3 >> 4;
  }
  else {
    uVar3 = (uVar3 >> 4) + 1;
  }
  puVar1 = (uint *)FUN_0047c890(uVar3);
  if (puVar1 != (uint *)0x0) {
    iVar2 = FUN_0047bd80(puVar1,param_3,((*puVar1 & 0x7fffff) * 0x10 - param_2) + -4);
    return iVar2 + 4;
  }
  return 0;
}




/* ==== FUN_0047e7d0 @ 0047e7d0 ==== 
 * signature: undefined FUN_0047e7d0(void)
 * body: 0047e7d0-0047e7dc;0047e7de-0047e81a
 */

int FUN_0047e7d0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = param_1 + 4;
  if ((uVar1 & 0xf) == 0) {
    uVar1 = uVar1 >> 4;
  }
  else {
    uVar1 = (uVar1 >> 4) + 1;
  }
  puVar2 = (uint *)FUN_0047e870(uVar1);
  if (puVar2 != (uint *)0x0) {
    iVar3 = FUN_0047dd50(puVar2,param_2,((*puVar2 & 0x7fffff) * 0x10 - param_1) + -4);
    return iVar3 + 4;
  }
  return 0;
}



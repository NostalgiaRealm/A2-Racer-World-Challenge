
/* ==== FUN_0047e010 @ 0047e010 ==== 
 * signature: undefined FUN_0047e010(void)
 * body: 0047e010-0047e06b
 */

undefined4 __thiscall FUN_0047e010(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 + 8);
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    uVar1 = *puVar2;
    if (((uVar1 & 0x800000) == 0x800000) && (uVar1 >> 0x1b == param_3)) break;
    if ((uVar1 >> 0x19 & 1) != 0) {
      return 0;
    }
    puVar2 = puVar2 + (uVar1 & 0x7fffff) * 4;
  }
  FUN_0047bdd0(param_2);
  *(int *)(param_2 + 0x1c) = param_1;
  return 1;
}



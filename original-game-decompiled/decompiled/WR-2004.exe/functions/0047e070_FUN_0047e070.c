
/* ==== FUN_0047e070 @ 0047e070 ==== 
 * signature: undefined FUN_0047e070(void)
 * body: 0047e070-0047e0db
 */

undefined4 FUN_0047e070(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = **(uint **)(param_1 + 8);
  if ((uVar1 >> 0x19 & 1) == 0) {
    for (puVar2 = *(uint **)(param_1 + 8) + (uVar1 & 0x7fffff) * 4; puVar2 != (uint *)0x0;
        puVar2 = puVar2 + (uVar1 & 0x7fffff) * 4) {
      uVar1 = *puVar2;
      if (((uVar1 & 0x800000) == 0x800000) && (uVar1 >> 0x1b == param_2)) {
        FUN_0047bdd0(param_1);
        return 1;
      }
      if ((uVar1 >> 0x19 & 1) != 0) {
        return 0;
      }
    }
  }
  return 0;
}



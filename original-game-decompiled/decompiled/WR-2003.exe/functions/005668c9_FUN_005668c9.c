
/* ==== FUN_005668c9 @ 005668c9 ==== 
 * signature: undefined FUN_005668c9(void)
 * body: 005668c9-005668f1
 */

void FUN_005668c9(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0067fac0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0067f990 = 0;
  DAT_0067f9ac = 0;
  DAT_0067fbc4 = 0;
  DAT_0067f9a0 = 0;
  DAT_0067f9a4 = 0;
  DAT_0067f9a8 = 0;
  return;
}



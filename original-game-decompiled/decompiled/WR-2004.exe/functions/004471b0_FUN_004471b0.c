
/* ==== FUN_004471b0 @ 004471b0 ==== 
 * signature: undefined FUN_004471b0(void)
 * body: 004471b0-00447241
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004471b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    if ((_DAT_00655544 <= (float)puVar2[0x16]) ||
       ((*(uint *)(puVar2[0x10] + 0x54) & 0x300) == 0x100)) {
      FUN_0043e3f0(puVar2);
    }
    else if ((_DAT_00655540 + DAT_00655534 < (float)puVar2[0x16]) &&
            ((**(uint **)(puVar2[9] + 0x9c) & **(uint **)(puVar2[4] + 0x9c) & 3) != 0)) {
      FUN_0042c0f0(puVar2);
      FUN_0042c190(puVar2);
    }
  }
  *(undefined2 *)(param_1 + 0x40) = 0;
  return;
}



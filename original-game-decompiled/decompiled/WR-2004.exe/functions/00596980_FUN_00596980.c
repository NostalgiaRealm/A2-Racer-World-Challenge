
/* ==== FUN_00596980 @ 00596980 ==== 
 * signature: undefined FUN_00596980(void)
 * body: 00596980-005969fa
 */

void FUN_00596980(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (DAT_00658dec == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_00613760;
      puVar1[2] = 0x25;
      puVar1[1] = 0;
      puVar2 = (undefined4 *)thunk_FUN_00479a60(0x94);
      puVar1[3] = puVar2;
      for (uVar3 = puVar1[2] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar2 = 0;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      puVar1[5] = 2;
      *puVar1 = &PTR_FUN_00613748;
      *(undefined1 *)(puVar1 + 4) = 1;
      DAT_00658dec = puVar1;
      return;
    }
    DAT_00658dec = (undefined4 *)0x0;
  }
  return;
}




/* ==== FUN_0059db20 @ 0059db20 ==== 
 * signature: undefined FUN_0059db20(void)
 * body: 0059db20-0059db9a
 */

void FUN_0059db20(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (DAT_00667498 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00423d90(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_0061f660;
      puVar1[2] = 0x25;
      puVar1[1] = 0;
      puVar2 = (undefined4 *)FUN_00423d90(0x94);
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
      *puVar1 = &PTR_FUN_0061f648;
      *(undefined1 *)(puVar1 + 4) = 1;
      DAT_00667498 = puVar1;
      return;
    }
    DAT_00667498 = (undefined4 *)0x0;
  }
  return;
}



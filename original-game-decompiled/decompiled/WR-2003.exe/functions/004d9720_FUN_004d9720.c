
/* ==== FUN_004d9720 @ 004d9720 ==== 
 * signature: undefined FUN_004d9720(void)
 * body: 004d9720-004d978e
 */

undefined4 * FUN_004d9720(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xcc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1 + 3;
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar2 = puVar1 + 9;
    iVar4 = 4;
    do {
      *puVar3 = 0;
      puVar2[-5] = 0;
      puVar2[-4] = 0;
      puVar2[-3] = 0;
      *(undefined1 *)(puVar2 + -2) = 0;
      puVar2[-1] = 0;
      *(undefined1 *)puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0xbf800000;
      puVar2[4] = 0x3f800000;
      *(undefined1 *)(puVar2 + 5) = 0;
      puVar3 = puVar3 + 0xc;
      puVar2 = puVar2 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *puVar1 = &PTR_FUN_00619910;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



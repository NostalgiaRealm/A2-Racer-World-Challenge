
/* ==== FUN_004af9f0 @ 004af9f0 ==== 
 * signature: undefined FUN_004af9f0(void)
 * body: 004af9f0-004afa8a
 */

void FUN_004af9f0(void)

{
  undefined4 *puVar1;
  
  if (DAT_00665798 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00423d90(0x94);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_004af7c0();
      puVar1[0x1b] = 0;
      puVar1[0x1c] = 0;
      *(undefined2 *)(puVar1 + 0x1d) = 0;
      *(undefined2 *)((int)puVar1 + 0x76) = 0;
      puVar1[0x1e] = 0;
      *(undefined1 *)(puVar1 + 0x1f) = 0;
      puVar1[0x20] = 0x5622;
      puVar1[0x21] = 8;
      puVar1[0x22] = 2;
      puVar1[0x23] = 0;
      puVar1[0x24] = 0;
      *puVar1 = &PTR_FUN_00618984;
      _AIL_set_file_callbacks_16(FUN_004b5570,FUN_004b5590,FUN_004b55a0,FUN_004b55c0);
      DAT_00665798 = puVar1;
      return;
    }
    DAT_00665798 = (undefined4 *)0x0;
  }
  return;
}



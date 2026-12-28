
/* ==== FUN_004acff0 @ 004acff0 ==== 
 * signature: undefined FUN_004acff0(void)
 * body: 004acff0-004ad08a
 */

void FUN_004acff0(void)

{
  undefined4 *puVar1;
  
  if (DAT_0065724c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_00479a60(0x94);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_004ace00();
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
      *puVar1 = &PTR_FUN_0060c974;
      _AIL_set_file_callbacks_16(FUN_004b2500,FUN_004b2520,FUN_004b2530,FUN_004b2550);
      DAT_0065724c = puVar1;
      return;
    }
    DAT_0065724c = (undefined4 *)0x0;
  }
  return;
}



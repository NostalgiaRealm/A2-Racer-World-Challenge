
/* ==== FUN_0058fdf0 @ 0058fdf0 ==== 
 * signature: undefined FUN_0058fdf0(void)
 * body: 0058fdf0-0058fe55
 */

undefined4 * FUN_0058fdf0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = &PTR_FUN_0061246c;
    puVar1[2] = 0;
    if (puVar1[3] != 0) {
      FUN_00401960();
    }
    puVar1[3] = 0;
    if (puVar1[4] != 0) {
      FUN_00401960();
    }
    puVar1[4] = 0;
    *puVar1 = &PTR_FUN_0061346c;
    *(undefined2 *)(puVar1 + 5) = 1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



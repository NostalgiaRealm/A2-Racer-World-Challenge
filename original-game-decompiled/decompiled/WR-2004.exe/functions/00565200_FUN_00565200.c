
/* ==== FUN_00565200 @ 00565200 ==== 
 * signature: undefined FUN_00565200(void)
 * body: 00565200-00565231
 */

undefined4 * FUN_00565200(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x544);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056f040(0);
    *puVar1 = &PTR_FUN_0060bb14;
    *(undefined1 *)(puVar1 + 0x150) = 1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



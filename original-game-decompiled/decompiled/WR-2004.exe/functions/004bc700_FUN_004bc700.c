
/* ==== FUN_004bc700 @ 004bc700 ==== 
 * signature: undefined FUN_004bc700(void)
 * body: 004bc700-004bc726
 */

undefined4 * FUN_004bc700(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    *(undefined1 *)(puVar1 + 3) = 0;
    *puVar1 = &PTR_FUN_00608538;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



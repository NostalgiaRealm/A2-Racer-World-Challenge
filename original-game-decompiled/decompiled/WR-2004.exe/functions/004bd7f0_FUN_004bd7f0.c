
/* ==== FUN_004bd7f0 @ 004bd7f0 ==== 
 * signature: undefined FUN_004bd7f0(void)
 * body: 004bd7f0-004bd83e
 */

undefined4 * FUN_004bd7f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00566370();
    puVar1[0x39] = 0;
    *(undefined2 *)(puVar1 + 0x3a) = 0;
    *(undefined2 *)((int)puVar1 + 0xea) = 0;
    puVar1[0x3b] = 0xffffffff;
    *puVar1 = &PTR_FUN_0060cde4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



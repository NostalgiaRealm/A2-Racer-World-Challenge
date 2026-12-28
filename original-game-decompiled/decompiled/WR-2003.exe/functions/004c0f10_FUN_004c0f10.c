
/* ==== FUN_004c0f10 @ 004c0f10 ==== 
 * signature: undefined FUN_004c0f10(void)
 * body: 004c0f10-004c0f5e
 */

undefined4 * FUN_004c0f10(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056bac0();
    puVar1[0x39] = 0;
    *(undefined2 *)(puVar1 + 0x3a) = 0;
    *(undefined2 *)((int)puVar1 + 0xea) = 0;
    puVar1[0x3b] = 0xffffffff;
    *puVar1 = &PTR_FUN_00618dec;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



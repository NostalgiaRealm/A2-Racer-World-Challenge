
/* ==== FUN_00565500 @ 00565500 ==== 
 * signature: undefined FUN_00565500(void)
 * body: 00565500-00565536
 */

undefined4 * FUN_00565500(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00588770();
    *puVar1 = &PTR_FUN_00608870;
    *(undefined2 *)(puVar1 + 5) = 0xec;
    *(undefined1 *)(puVar1 + 6) = 0;
    puVar1[7] = 1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}




/* ==== FUN_0044c9d0 @ 0044c9d0 ==== 
 * signature: undefined FUN_0044c9d0(void)
 * body: 0044c9d0-0044ca06
 */

undefined4 * FUN_0044c9d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005a4300();
    puVar1[0xe] = 0;
    *(undefined1 *)(puVar1 + 0xf) = 0;
    *(undefined1 *)((int)puVar1 + 0x3d) = 0;
    *(undefined1 *)((int)puVar1 + 0x3e) = 0;
    *puVar1 = &PTR_FUN_00615960;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



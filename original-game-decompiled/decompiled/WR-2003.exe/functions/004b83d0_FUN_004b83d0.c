
/* ==== FUN_004b83d0 @ 004b83d0 ==== 
 * signature: undefined FUN_004b83d0(void)
 * body: 004b83d0-004b8439
 */

undefined4 * FUN_004b83d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xfc);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056bac0();
    puVar1[0x39] = 0;
    *(undefined2 *)(puVar1 + 0x3a) = 0;
    *(undefined2 *)((int)puVar1 + 0xea) = 0;
    puVar1[0x3b] = 0;
    *(undefined2 *)(puVar1 + 0x3c) = 0;
    *(undefined2 *)((int)puVar1 + 0xf2) = 0;
    puVar1[0x3d] = 0;
    *(undefined2 *)(puVar1 + 0x3e) = 0;
    *(undefined2 *)((int)puVar1 + 0xfa) = 0;
    *puVar1 = &PTR_FUN_00618bf0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



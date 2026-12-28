
/* ==== FUN_0049c830 @ 0049c830 ==== 
 * signature: undefined FUN_0049c830(void)
 * body: 0049c830-0049c8fe
 */

undefined4 * FUN_0049c830(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xb8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    *(undefined1 *)(puVar1 + 3) = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *(undefined2 *)(puVar1 + 8) = 0;
    *(undefined2 *)((int)puVar1 + 0x22) = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined2 *)(puVar1 + 0xb) = 0;
    *(undefined2 *)((int)puVar1 + 0x2e) = 0;
    puVar1[0xc] = 0;
    FUN_0042d8d0();
    puVar1[0xd] = 0;
    *(undefined2 *)(puVar1 + 0xe) = 0;
    *(undefined2 *)((int)puVar1 + 0x3a) = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x23] = 0;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    puVar1[0x28] = 0;
    puVar1[0x2a] = 500;
    puVar1[0x2c] = 500;
    puVar1[0x29] = 0xfffffe0c;
    puVar1[0x2b] = 0xfffffe0c;
    puVar1[0x2d] = 0x3f000000;
    *puVar1 = &PTR_FUN_00618148;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



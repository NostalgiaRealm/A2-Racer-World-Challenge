
/* ==== FUN_0049c900 @ 0049c900 ==== 
 * signature: undefined FUN_0049c900(void)
 * body: 0049c900-0049c9e4
 */

undefined4 * FUN_0049c900(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x104);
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
    puVar1[0x39] = 0;
    puVar1[0x3a] = 0;
    puVar1[0x3b] = 0;
    puVar1[0x3c] = 0;
    puVar1[0x3d] = 0;
    puVar1[0x3e] = 0;
    puVar1[0x34] = 1000;
    puVar1[0x36] = 1000;
    puVar1[0x38] = 1000;
    puVar1[0x33] = 0xfffffc18;
    puVar1[0x35] = 0xfffffc18;
    puVar1[0x37] = 0xfffffc18;
    puVar1[0x3f] = 0x3f666666;
    puVar1[0x40] = 0x3f000000;
    *puVar1 = &PTR_FUN_00618110;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



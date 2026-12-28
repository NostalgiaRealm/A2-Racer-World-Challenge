
/* ==== FUN_00580650 @ 00580650 ==== 
 * signature: undefined FUN_00580650(void)
 * body: 00580650-00580700
 */

undefined4 * FUN_00580650(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x118);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00566370();
    puVar2[0x39] = &PTR_FUN_00609c54;
    puVar2[0x3b] = 1;
    puVar2[0x3e] = 1;
    puVar2[0x3c] = 0;
    puVar2[0x3d] = 0;
    puVar3 = (undefined4 *)FUN_004799e0(4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
    }
    puVar2[0x3a] = puVar3;
    puVar2[0x3f] = 0;
    puVar2[0x40] = 0;
    puVar2[0x41] = DAT_00658938;
    puVar2[0x42] = DAT_0065893c;
    uVar1 = DAT_00658940;
    puVar2[0x44] = 0;
    puVar2[0x43] = uVar1;
    *(byte *)((int)puVar2 + 0x15) = *(byte *)((int)puVar2 + 0x15) | 1;
    *(byte *)(puVar2 + 0x35) = *(byte *)(puVar2 + 0x35) | 0x80;
    puVar2[0x45] = 0;
    *puVar2 = &PTR_FUN_0061290c;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



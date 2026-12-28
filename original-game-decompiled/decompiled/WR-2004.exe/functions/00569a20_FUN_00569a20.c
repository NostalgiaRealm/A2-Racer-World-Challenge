
/* ==== FUN_00569a20 @ 00569a20 ==== 
 * signature: undefined FUN_00569a20(void)
 * body: 00569a20-00569afa
 */

undefined4 * FUN_00569a20(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x128);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00566370();
    puVar1[0x39] = &PTR_FUN_00609c54;
    puVar1[0x3b] = 1;
    puVar1[0x3e] = 1;
    puVar1[0x3c] = 0;
    puVar1[0x3d] = 0;
    uVar2 = FUN_005b3080(1);
    puVar1[0x3a] = uVar2;
    puVar1[0x3f] = 0;
    puVar1[0x40] = 0;
    puVar1[0x41] = DAT_00658938;
    puVar1[0x42] = DAT_0065893c;
    uVar2 = DAT_00658940;
    puVar1[0x44] = 0;
    puVar1[0x43] = uVar2;
    *(byte *)(puVar1 + 0x35) = *(byte *)(puVar1 + 0x35) | 0x80;
    puVar1[0x45] = 0;
    puVar1[0x46] = 0;
    puVar1[0x49] = 0;
    *puVar1 = &PTR_FUN_00612854;
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xe7ff | 0x500;
    *(undefined1 *)(puVar1 + 0x47) = 1;
    puVar1[0x48] = 0xc479c000;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



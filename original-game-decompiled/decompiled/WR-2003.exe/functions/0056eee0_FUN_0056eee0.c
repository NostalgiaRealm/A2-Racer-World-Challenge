
/* ==== FUN_0056eee0 @ 0056eee0 ==== 
 * signature: undefined FUN_0056eee0(void)
 * body: 0056eee0-0056efba
 */

undefined4 * FUN_0056eee0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x128);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056bac0();
    puVar1[0x39] = &PTR_FUN_00615c5c;
    puVar1[0x3b] = 1;
    puVar1[0x3e] = 1;
    puVar1[0x3c] = 0;
    puVar1[0x3d] = 0;
    uVar2 = FUN_005be860(1);
    puVar1[0x3a] = uVar2;
    puVar1[0x3f] = 0;
    puVar1[0x40] = 0;
    puVar1[0x41] = DAT_00666fb8;
    puVar1[0x42] = DAT_00666fbc;
    uVar2 = DAT_00666fc0;
    puVar1[0x44] = 0;
    puVar1[0x43] = uVar2;
    *(byte *)(puVar1 + 0x35) = *(byte *)(puVar1 + 0x35) | 0x80;
    puVar1[0x45] = 0;
    puVar1[0x46] = 0;
    puVar1[0x49] = 0;
    *puVar1 = &PTR_FUN_0061e770;
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xe7ff | 0x500;
    *(undefined1 *)(puVar1 + 0x47) = 1;
    puVar1[0x48] = 0xc479c000;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



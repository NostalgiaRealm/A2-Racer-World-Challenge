
/* ==== FUN_0059f610 @ 0059f610 ==== 
 * signature: undefined FUN_0059f610(void)
 * body: 0059f610-0059f712
 */

undefined4 * FUN_0059f610(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x140);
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
    puVar1[0x43] = DAT_00666fc0;
    puVar1[0x44] = 0;
    *(byte *)((int)puVar1 + 0x15) = *(byte *)((int)puVar1 + 0x15) | 1;
    puVar1[0x45] = 0;
    *puVar1 = &PTR_FUN_0061e824;
    FUN_00576e00(puVar1,7,1,0);
    puVar1[0x49] = &PTR_FUN_00615b3c;
    puVar1[0x4b] = 1;
    puVar1[0x4e] = 1;
    puVar1[0x4c] = 0;
    puVar1[0x4d] = 0;
    uVar2 = FUN_0047bb40(4);
    puVar1[0x4a] = uVar2;
    *(byte *)((int)puVar1 + 0x15) = *(byte *)((int)puVar1 + 0x15) | 4;
    puVar1[0x48] = 1;
    *(undefined1 *)(puVar1 + 0x4f) = 1;
    puVar1[0x47] = 0;
    *puVar1 = &PTR_FUN_0061ed90;
    puVar1[0x46] = 0xffffffff;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



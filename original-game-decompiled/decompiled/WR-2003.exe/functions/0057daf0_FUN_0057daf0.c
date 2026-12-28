
/* ==== FUN_0057daf0 @ 0057daf0 ==== 
 * signature: undefined FUN_0057daf0(void)
 * body: 0057daf0-0057dbfb
 */

undefined4 * FUN_0057daf0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x144);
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
    FUN_0045ab20();
    puVar1[0x45] = 0;
    *puVar1 = &PTR_FUN_0061e824;
    FUN_0045fd70(1,8);
    FUN_00576e00(puVar1,7,1,0);
    puVar1[0x49] = &PTR_FUN_00615b3c;
    puVar1[0x4b] = 1;
    puVar1[0x4e] = 1;
    puVar1[0x4c] = 0;
    puVar1[0x4d] = 0;
    uVar2 = FUN_0045ba90(1);
    puVar1[0x4a] = uVar2;
    puVar1[0x48] = 1;
    *(undefined1 *)(puVar1 + 0x4f) = 1;
    puVar1[0x47] = 0;
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xf7ff | 0x400;
    puVar1[0x46] = 0xffffffff;
    *puVar1 = &PTR_FUN_0061ecdc;
    puVar1[0x50] = 0x3f800000;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



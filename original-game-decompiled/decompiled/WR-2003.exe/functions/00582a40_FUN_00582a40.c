
/* ==== FUN_00582a40 @ 00582a40 ==== 
 * signature: undefined FUN_00582a40(void)
 * body: 00582a40-00582b4a
 */

undefined4 * FUN_00582a40(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)FUN_00423d90(0x160);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0056bac0();
    FUN_005baea0(1,1);
    puVar2[0x3f] = 0;
    puVar2[0x40] = 0;
    FUN_0045ab20();
    puVar2[0x45] = 0;
    *puVar2 = &PTR_FUN_0061e824;
    FUN_0045fd70(1,8);
    FUN_00576e00(puVar2,7,1,0);
    FUN_0045afb0(1,1);
    *puVar2 = &PTR_FUN_0061ed90;
    puVar2[0x46] = 0xffffffff;
    FUN_0045fd70(1,10);
    puVar2[0x48] = 1;
    puVar2[0x47] = 0;
    *(undefined1 *)(puVar2 + 0x4f) = 1;
    *puVar2 = &PTR_FUN_0061ef3c;
    puVar3 = (undefined4 *)FUN_00423d90(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
    }
    puVar2[0x56] = puVar3;
    puVar2[0x57] = 1;
    puVar2[0x50] = DAT_00666fb8;
    puVar2[0x51] = DAT_00666fbc;
    uVar1 = DAT_00666fc0;
    puVar2[0x46] = 0;
    puVar2[0x52] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



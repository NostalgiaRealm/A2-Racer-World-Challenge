
/* ==== FUN_0044e5a0 @ 0044e5a0 ==== 
 * signature: undefined FUN_0044e5a0(void)
 * body: 0044e5a0-0044e664
 */

undefined4 * FUN_0044e5a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x94);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005a4300();
    puVar1[0xe] = &PTR_FUN_00615b24;
    puVar1[0x10] = 0x25;
    puVar1[0xf] = 0;
    puVar2 = (undefined4 *)FUN_00423d90(0x94);
    puVar1[0x11] = puVar2;
    for (uVar3 = puVar1[0x10] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    puVar1[0x13] = 0;
    puVar1[0xe] = &PTR_FUN_00615b0c;
    *(undefined1 *)(puVar1 + 0x12) = 1;
    *(undefined1 *)(puVar1 + 0x14) = 0;
    *(undefined1 *)(puVar1 + 0x22) = 0;
    puVar1[0x23] = 0;
    puVar1[0x24] = 0;
    puVar1[0x21] = 0;
    *puVar1 = &PTR_FUN_00615aa8;
    puVar2 = &DAT_00667038;
    puVar5 = puVar1 + 0x15;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar1[0x1e] = DAT_00666fb8;
    puVar1[0x1f] = DAT_00666fbc;
    puVar1[0x20] = DAT_00666fc0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



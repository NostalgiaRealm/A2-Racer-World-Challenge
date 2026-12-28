
/* ==== FUN_0059c250 @ 0059c250 ==== 
 * signature: undefined FUN_0059c250(void)
 * body: 0059c250-0059c36c
 */

undefined4 * __fastcall FUN_0059c250(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  param_1[0xc] = &PTR_FUN_0061f600;
  param_1[0xe] = 0x400;
  param_1[0x11] = 0x400;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  puVar1 = (undefined4 *)FUN_0047bb40(0x1000);
  iVar5 = 0x400;
  puVar2 = puVar1;
  do {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  param_1[0xd] = puVar1;
  param_1[0x14] = &PTR_FUN_0061f600;
  param_1[0x16] = 1;
  param_1[0x19] = 1;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar2 = (undefined4 *)FUN_0047bb40(4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
  }
  param_1[0x15] = puVar2;
  uVar3 = FUN_0047bb40(4);
  param_1[0x1a] = uVar3;
  param_1[0x1b] = 1;
  param_1[0x1c] = 0;
  uVar3 = FUN_0047bb40(4);
  param_1[0x1e] = uVar3;
  param_1[0x1f] = 1;
  param_1[0x20] = 0;
  param_1[0x22] = &PTR_FUN_0061f5e8;
  param_1[0x24] = 0x25;
  param_1[0x23] = 0;
  puVar2 = (undefined4 *)FUN_00423d90(0x94);
  param_1[0x25] = puVar2;
  for (uVar4 = param_1[0x24] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  param_1[9] = 0x20;
  param_1[10] = 0x20;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[0x1d] = 0;
  param_1[0x21] = 0;
  *param_1 = &PTR_FUN_0061f5dc;
  param_1[8] = 0x400;
  DAT_006671c0 = 0;
  DAT_00667230._0_1_ = 0;
  return param_1;
}



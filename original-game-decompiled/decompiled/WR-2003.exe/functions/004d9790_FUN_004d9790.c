
/* ==== FUN_004d9790 @ 004d9790 ==== 
 * signature: undefined FUN_004d9790(void)
 * body: 004d9790-004d98e2
 */

undefined4 * __fastcall FUN_004d9790(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x268);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0x60ad78ec;
    puVar1[5] = 0x60ad78ec;
    puVar1[6] = 0;
    puVar1[7] = 0x3f800000;
    *(undefined1 *)(puVar1 + 8) = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0x3f800000;
    puVar1[0xc] = 0x3f800000;
    puVar1[0xd] = 0x3f800000;
    puVar1[0x10] = 0;
    puVar2 = puVar1 + 0x11;
    iVar3 = 10;
    do {
      *puVar2 = DAT_00666fb8;
      puVar2[1] = DAT_00666fbc;
      puVar2[2] = DAT_00666fc0;
      puVar2[3] = DAT_00666fb8;
      puVar2[4] = DAT_00666fbc;
      puVar2[5] = DAT_00666fc0;
      puVar2[6] = 0xbf800000;
      puVar2[7] = 0xbf800000;
      puVar2[8] = 0xbf800000;
      puVar2[10] = 0;
      puVar2 = puVar2 + 0xb;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar1[0x86] = 0;
    puVar1[0x87] = 0;
    puVar1[0x8b] = 0x3f800000;
    puVar1[0x8f] = 0x3f800000;
    puVar1[0x90] = 0x3f800000;
    puVar1[0x91] = 0x3f800000;
    puVar1[0x88] = 0x60ad78ec;
    puVar1[0x89] = 0x60ad78ec;
    puVar1[0x8a] = 0;
    *(undefined1 *)(puVar1 + 0x8c) = 0;
    puVar1[0x8d] = 0;
    puVar1[0x8e] = 0;
    puVar1[0xe] = &PTR_FUN_006198a0;
    puVar1[0x92] = 0;
    puVar1[0x85] = 0;
    *(undefined1 *)(puVar1 + 0xf) = 0;
    puVar1[0x93] = 0;
    puVar1[0x94] = 0;
    puVar1[0x95] = 0;
    puVar1[0x96] = 0;
    puVar1[0x97] = 0x3f800000;
    puVar1[0x98] = 0;
    *(undefined1 *)(puVar1 + 0x99) = 0;
    *puVar1 = &PTR_FUN_00619890;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



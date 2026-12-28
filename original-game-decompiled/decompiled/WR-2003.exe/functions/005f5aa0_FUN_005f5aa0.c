
/* ==== FUN_005f5aa0 @ 005f5aa0 ==== 
 * signature: undefined FUN_005f5aa0(void)
 * body: 005f5aa0-005f5c8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f5aa0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_005dc790(DAT_00667ee8);
  if (DAT_00667780 != 0) {
    FUN_005e04e0(1);
    FUN_005e2fc0();
  }
  if (DAT_0066779c != 0) {
    FUN_005f33b0(DAT_00667d68);
  }
  FUN_005e0b90(DAT_00667d68);
  if (((DAT_006675d4 != 0) || (DAT_006675e0 != 0)) || (_DAT_006675e8 < 8.988465674311579e+307)) {
    FUN_005f6d20(DAT_00667d68);
  }
  uVar3 = DAT_00667d54;
  if ((DAT_006676ec != 0) || (uVar3 = DAT_00667d50, DAT_00667670 == 0)) {
    FUN_005ef520(uVar3);
  }
  puVar4 = &DAT_00667670;
  do {
    FUN_005fc210(DAT_00667d50,*puVar4,DAT_00667d68,0,0);
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x6676e0);
  FUN_005ec890();
  if (((DAT_0066766c != 0) && (DAT_00667600 == 0)) &&
     ((8.988465674311579e+307 < _DAT_00667dd0 || (DAT_0066772c != 0)))) {
    FUN_005ed3b0(DAT_00667d54,DAT_00668c6c,0);
  }
  if ((DAT_00667778 != 0) && ((0 < DAT_00668428 || (0 < DAT_00668458)))) {
    FUN_005ed3b0(DAT_00667d54,DAT_00668c70,0);
  }
  if (DAT_006676e8 != 0) {
    FUN_005ec8b0();
    FUN_005eceb0(DAT_00667d54,&DAT_006633a4);
    FUN_005e7560(DAT_00667d54);
    FUN_00424060(s_size_in_bytes__hashentry__d_merg_0065eb00,0xc,0x18,0x10,0x18,0x58,DAT_00667d5c,
                 DAT_006677a4 * 4 + 4,DAT_006677a4 * 4 + 8);
  }
  iVar2 = FUN_005dc790(DAT_00667ee8);
  if (iVar2 != iVar1) {
    uVar3 = FUN_005dc790(DAT_00667ee8);
    FUN_00424060(s_qhull_internal_error__qh_produce_0065eab4,uVar3);
    FUN_005e77f0(5,0,0);
  }
  return;
}



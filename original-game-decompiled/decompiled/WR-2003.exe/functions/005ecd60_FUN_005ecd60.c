
/* ==== FUN_005ecd60 @ 005ecd60 ==== 
 * signature: undefined FUN_005ecd60(void)
 * body: 005ecd60-005ece62
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ecd60(void)

{
  byte bVar1;
  undefined8 *puVar2;
  int iVar3;
  
  DAT_00668c68 = 0;
  FUN_005ea7b0();
  FUN_005eaac0();
  FUN_005eaf20();
  FUN_005eb490();
  FUN_005eb760();
  FUN_005eba10();
  FUN_005ebea0();
  FUN_005ec210();
  FUN_005ec640();
  if (0xcc < DAT_00668c68) {
    FUN_00424060(s_qhull_error__qh_initstatistics___0065c094,DAT_00668c68,0xcc);
    FUN_0055a55a(1);
  }
  _DAT_00668c28 = 0;
  _DAT_00668c30 = 0;
  _DAT_00668c40 = 0x7fffffff;
  _DAT_00668c38 = 0x80000000;
  _DAT_00668c50 = 0;
  _DAT_00668c54 = 0;
  _DAT_00668c60 = 0xffffffff;
  _DAT_00668c64 = 0x7fefffff;
  _DAT_00668c58 = 0xffffffff;
  _DAT_00668c5c = 0xffefffff;
  iVar3 = 0;
  puVar2 = &DAT_00667f30;
  do {
    bVar1 = (&DAT_00668a98)[iVar3];
    if ((char)bVar1 < '\x06') {
      if (bVar1 != 0) {
        *(undefined4 *)puVar2 = *(undefined4 *)(&DAT_00668c20 + (uint)bVar1 * 8);
      }
    }
    else {
      *puVar2 = *(undefined8 *)(&DAT_00668c20 + (uint)bVar1 * 8);
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x668540);
  return;
}



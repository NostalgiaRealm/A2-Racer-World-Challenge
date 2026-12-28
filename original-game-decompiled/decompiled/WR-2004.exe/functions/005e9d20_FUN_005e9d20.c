
/* ==== FUN_005e9d20 @ 005e9d20 ==== 
 * signature: undefined FUN_005e9d20(void)
 * body: 005e9d20-005e9f09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e9d20(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_005d0e40(DAT_00659830);
  if (DAT_006590c8 != 0) {
    FUN_005d4b20(1);
    FUN_005d75f0();
  }
  if (DAT_006590e4 != 0) {
    FUN_005e7760(DAT_006596b0);
  }
  FUN_005d51d0(DAT_006596b0);
  if (((DAT_00658f1c != 0) || (DAT_00658f28 != 0)) || (_DAT_00658f30 < 8.988465674311579e+307)) {
    FUN_005eafa0(DAT_006596b0);
  }
  uVar3 = DAT_0065969c;
  if ((DAT_00659034 != 0) || (uVar3 = DAT_00659698, DAT_00658fb8 == 0)) {
    FUN_005e3a10(uVar3);
  }
  puVar4 = &DAT_00658fb8;
  do {
    FUN_005f02a0(DAT_00659698,*puVar4,DAT_006596b0,0,0);
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x659028);
  FUN_005e0dc0();
  if (((DAT_00658fb4 != 0) && (DAT_00658f48 == 0)) &&
     ((8.988465674311579e+307 < _DAT_00659718 || (DAT_00659074 != 0)))) {
    FUN_005e18c0(DAT_0065969c,DAT_0065a5b4,0);
  }
  if ((DAT_006590c0 != 0) && ((0 < DAT_00659d70 || (0 < DAT_00659da0)))) {
    FUN_005e18c0(DAT_0065969c,DAT_0065a5b8,0);
  }
  if (DAT_00659030 != 0) {
    FUN_005e0de0();
    FUN_005e13c0(DAT_0065969c,&DAT_00654ebc);
    FUN_005dbb00(DAT_0065969c);
    FUN_004238b0(s_size_in_bytes__hashentry__d_merg_006505a8,0xc,0x18,0x10,0x18,0x58,DAT_006596a4,
                 DAT_006590ec * 4 + 4,DAT_006590ec * 4 + 8);
  }
  iVar2 = FUN_005d0e40(DAT_00659830);
  if (iVar2 != iVar1) {
    uVar3 = FUN_005d0e40(DAT_00659830);
    FUN_004238b0(s_qhull_internal_error__qh_produce_00650558,uVar3);
    FUN_005dbda0(5,0,0);
  }
  return;
}



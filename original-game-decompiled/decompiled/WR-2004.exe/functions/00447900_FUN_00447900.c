
/* ==== FUN_00447900 @ 00447900 ==== 
 * signature: undefined FUN_00447900(void)
 * body: 00447900-00447986
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00447900(void)

{
  bool bVar1;
  
  bVar1 = DAT_00655d64 == '\0';
  if (bVar1) {
    _DAT_00655750 = 0;
    _DAT_00655bf8 = 0;
    _DAT_00655660 = 0;
    DAT_00655d64 = '\x01';
    _DAT_00655ad0 = FUN_00449ff0;
    _DAT_00655850 = FUN_0044a120;
    _DAT_00655d18 = FUN_00449dd0;
    _DAT_006556d8 = FUN_00449e70;
    _DAT_006558d0 = FUN_00456140;
    _DAT_00655a28 = FUN_00449c30;
    _DAT_006557c8 = FUN_00449d20;
    _DAT_00655b50 = FUN_00449f00;
    _DAT_00655948 = FUN_00449f40;
  }
  _DAT_00655998 = (uint)bVar1;
  return;
}



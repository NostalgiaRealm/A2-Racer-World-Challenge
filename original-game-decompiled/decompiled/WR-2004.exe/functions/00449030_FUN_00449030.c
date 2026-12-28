
/* ==== FUN_00449030 @ 00449030 ==== 
 * signature: undefined FUN_00449030(void)
 * body: 00449030-004490b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449030(void)

{
  bool bVar1;
  
  bVar1 = DAT_00655d62 == '\0';
  if (bVar1) {
    _DAT_00655748 = 0;
    _DAT_00655bf0 = 0;
    _DAT_00655658 = 0;
    DAT_00655d62 = '\x01';
    _DAT_00655ac8 = FUN_00449550;
    _DAT_00655848 = FUN_004495e0;
    _DAT_00655d10 = FUN_004491e0;
    _DAT_006556d0 = FUN_00449230;
    _DAT_006558c8 = FUN_00456140;
    _DAT_00655a20 = FUN_00449290;
    _DAT_006557c0 = FUN_00449150;
    _DAT_00655b48 = FUN_004492e0;
    _DAT_00655940 = FUN_004493d0;
  }
  _DAT_00655cd8 = (uint)bVar1;
  return;
}



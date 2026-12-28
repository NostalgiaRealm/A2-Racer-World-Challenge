
/* ==== FUN_004493b0 @ 004493b0 ==== 
 * signature: undefined FUN_004493b0(void)
 * body: 004493b0-00449436
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004493b0(void)

{
  bool bVar1;
  
  bVar1 = DAT_00664260 == '\0';
  if (bVar1) {
    _DAT_00663c04 = 0;
    _DAT_006640b0 = 0;
    _DAT_00663b14 = 0;
    DAT_00664260 = '\x01';
    _DAT_00663f88 = FUN_00449870;
    _DAT_00663d00 = FUN_00449910;
    _DAT_006641e4 = FUN_00449580;
    _DAT_00663b8c = FUN_004495a0;
    _DAT_00663d80 = FUN_0044f3a0;
    _DAT_00663ee0 = FUN_00449520;
    _DAT_00663c7c = FUN_004494d0;
    _DAT_00664008 = FUN_00403800;
    _DAT_00663df8 = FUN_004495e0;
  }
  _DAT_00663ec0 = (uint)bVar1;
  return;
}



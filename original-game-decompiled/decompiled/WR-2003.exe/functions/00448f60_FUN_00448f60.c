
/* ==== FUN_00448f60 @ 00448f60 ==== 
 * signature: undefined FUN_00448f60(void)
 * body: 00448f60-00448fe1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00448f60(void)

{
  bool bVar1;
  
  bVar1 = DAT_00664276 == '\0';
  if (bVar1) {
    _DAT_00663c24 = 0;
    _DAT_006640d0 = 0;
    _DAT_00663b34 = 0;
    _DAT_00663e18 = 0;
    DAT_00664276 = '\x01';
    _DAT_00663fa8 = FUN_00550650;
    _DAT_00663d20 = FUN_00403800;
    _DAT_00664204 = FUN_00402660;
    _DAT_00663bac = FUN_00407d50;
    _DAT_00663da0 = FUN_00402660;
    _DAT_00663f00 = FUN_00454290;
    _DAT_00663c9c = FUN_0044b2a0;
    _DAT_00664028 = FUN_004542d0;
  }
  _DAT_00663f50 = (uint)bVar1;
  return;
}



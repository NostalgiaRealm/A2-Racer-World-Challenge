
/* ==== FUN_00448b90 @ 00448b90 ==== 
 * signature: undefined FUN_00448b90(void)
 * body: 00448b90-00448c11
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00448b90(void)

{
  bool bVar1;
  
  bVar1 = DAT_00664265 == '\0';
  if (bVar1) {
    _DAT_00663bfc = 0;
    _DAT_006640a8 = 0;
    _DAT_00663b0c = 0;
    _DAT_00663df0 = 0;
    DAT_00664265 = '\x01';
    _DAT_00663f80 = FUN_00550650;
    _DAT_00663cf8 = FUN_00403800;
    _DAT_006641dc = FUN_00402660;
    _DAT_00663b84 = FUN_00407d50;
    _DAT_00663d78 = FUN_00402660;
    _DAT_00663ed8 = FUN_00403800;
    _DAT_00663c74 = FUN_0044c6b0;
    _DAT_00664000 = FUN_00402660;
  }
  _DAT_00664078 = (uint)bVar1;
  return;
}



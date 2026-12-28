
/* ==== FUN_005ca1d0 @ 005ca1d0 ==== 
 * signature: undefined FUN_005ca1d0(void)
 * body: 005ca1d0-005ca293
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_005ca1d0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 2;
  do {
    FUN_005cfc40();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x20] = param_1 + 10;
  *param_1 = &PTR_FUN_00620070;
  param_1[3] = 0x4000;
  param_1[4] = 0x4000;
  param_1[5] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  param_1[9] = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  param_1[6] = 1;
  param_1[0x10] = 0;
  param_1[0x1b] = 1;
  _DAT_006674f8 = 0x200;
  _DAT_006674fc = 0x400;
  _DAT_00667514 = 0x600;
  _DAT_00667510 = 0x800;
  _DAT_00667504 = 0xa00;
  _DAT_00667500 = 0xc00;
  _DAT_00667518 = 0xe00;
  _DAT_00667508 = 0x1000;
  _DAT_0066750c = 0x1200;
  _DAT_0066751c = 0x1400;
  return param_1;
}



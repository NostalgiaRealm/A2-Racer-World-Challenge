
/* ==== FUN_00583ce0 @ 00583ce0 ==== 
 * signature: undefined FUN_00583ce0(void)
 * body: 00583ce0-00583d78
 */

undefined4 * __fastcall FUN_00583ce0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_0056bac0();
  param_1[0x39] = &PTR_FUN_00615c5c;
  param_1[0x3b] = 1;
  param_1[0x3e] = 1;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  puVar1 = (undefined4 *)FUN_0047bb40(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  param_1[0x3a] = puVar1;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = DAT_00666fb8;
  param_1[0x42] = DAT_00666fbc;
  param_1[0x43] = DAT_00666fc0;
  param_1[0x44] = 0;
  *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) | 1;
  param_1[0x45] = 0;
  *param_1 = &PTR_FUN_0061e824;
  if (param_1 != (undefined4 *)0x0) {
    *(byte *)(param_1 + 0x35) = *(byte *)(param_1 + 0x35) | 0x80;
  }
  return param_1;
}




/* ==== FUN_0057e1a0 @ 0057e1a0 ==== 
 * signature: undefined FUN_0057e1a0(void)
 * body: 0057e1a0-0057e234
 */

undefined4 * __fastcall FUN_0057e1a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  FUN_00566370();
  param_1[0x39] = &PTR_FUN_00609c54;
  param_1[0x3b] = 1;
  param_1[0x3e] = 1;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  puVar2 = (undefined4 *)FUN_004799e0(4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
  }
  param_1[0x3a] = puVar2;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = DAT_00658938;
  param_1[0x42] = DAT_0065893c;
  uVar1 = DAT_00658940;
  param_1[0x44] = 0;
  param_1[0x43] = uVar1;
  *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) | 1;
  *(byte *)(param_1 + 0x35) = *(byte *)(param_1 + 0x35) | 0x80;
  param_1[0x45] = 0;
  *param_1 = &PTR_FUN_0061290c;
  return param_1;
}




/* ==== FUN_0040cbc0 @ 0040cbc0 ==== 
 * signature: undefined __register FUN_0040cbc0(byte * param_1)
 * body: 0040cbc0-0040cbf0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040cbc0(byte *param_1)

{
  undefined4 uVar1;
  byte unaff_BH;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  *param_1 = *param_1 ^ unaff_BH;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a608 = _DAT_0044a608 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



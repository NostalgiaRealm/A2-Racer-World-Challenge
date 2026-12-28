
/* ==== FUN_0041e0a4 @ 0041e0a4 ==== 
 * signature: undefined __register FUN_0041e0a4(void)
 * body: 0041e0a4-0041e0c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e0a4(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a6d4 = _DAT_0044a6d4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



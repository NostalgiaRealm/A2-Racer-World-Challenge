
/* ==== FUN_0041e124 @ 0041e124 ==== 
 * signature: undefined __register FUN_0041e124(void)
 * body: 0041e124-0041e148
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e124(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a6ec = _DAT_0044a6ec + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



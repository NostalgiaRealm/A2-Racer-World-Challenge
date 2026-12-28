
/* ==== FUN_004455f0 @ 004455f0 ==== 
 * signature: undefined __register FUN_004455f0(void)
 * body: 004455f0-00445614
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004455f0(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a804 = _DAT_0044a804 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



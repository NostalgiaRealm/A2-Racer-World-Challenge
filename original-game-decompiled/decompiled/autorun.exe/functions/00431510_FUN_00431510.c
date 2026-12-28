
/* ==== FUN_00431510 @ 00431510 ==== 
 * signature: undefined __register FUN_00431510(void)
 * body: 00431510-00431534
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431510(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a7b4 = _DAT_0044a7b4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



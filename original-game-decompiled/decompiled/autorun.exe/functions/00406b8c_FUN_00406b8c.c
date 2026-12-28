
/* ==== FUN_00406b8c @ 00406b8c ==== 
 * signature: undefined __register FUN_00406b8c(void)
 * body: 00406b8c-00406bb0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406b8c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a4e4 = _DAT_0044a4e4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



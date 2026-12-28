
/* ==== FUN_00406096 @ 00406096 ==== 
 * signature: undefined __register FUN_00406096(void)
 * body: 00406096-004060bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406096(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a4dc = _DAT_0044a4dc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



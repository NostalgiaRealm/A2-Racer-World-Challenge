
/* ==== FUN_004439ac @ 004439ac ==== 
 * signature: undefined __register FUN_004439ac(void)
 * body: 004439ac-004439d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004439ac(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a800 = _DAT_0044a800 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}




/* ==== FUN_00430080 @ 00430080 ==== 
 * signature: undefined __register FUN_00430080(void)
 * body: 00430080-004300a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430080(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a7b0 = _DAT_0044a7b0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



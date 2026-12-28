
/* ==== FUN_00445628 @ 00445628 ==== 
 * signature: undefined __register FUN_00445628(void)
 * body: 00445628-0044564c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00445628(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a808 = _DAT_0044a808 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



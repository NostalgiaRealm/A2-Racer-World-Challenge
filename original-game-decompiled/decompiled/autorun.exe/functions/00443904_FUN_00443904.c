
/* ==== FUN_00443904 @ 00443904 ==== 
 * signature: undefined __register FUN_00443904(void)
 * body: 00443904-00443928
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00443904(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0044a7f4 = _DAT_0044a7f4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



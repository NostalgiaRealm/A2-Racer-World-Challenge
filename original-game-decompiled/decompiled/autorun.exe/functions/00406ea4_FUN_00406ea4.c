
/* ==== FUN_00406ea4 @ 00406ea4 ==== 
 * signature: undefined __register FUN_00406ea4(undefined4 param_1, undefined2 param_2)
 * body: 00406ea4-00406ed0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406ea4(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_0044a4ec = _DAT_0044a4ec + 1;
  *in_FS_OFFSET = uVar1;
  return;
}



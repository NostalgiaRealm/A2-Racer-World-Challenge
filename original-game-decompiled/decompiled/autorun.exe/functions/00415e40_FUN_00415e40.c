
/* ==== FUN_00415e40 @ 00415e40 ==== 
 * signature: undefined __register FUN_00415e40(void)
 * body: 00415e40-00415edc
 */

void FUN_00415e40(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  local_8 = 0;
  pcStack_18 = (code *)0x415e57;
  puVar1 = (undefined4 *)FUN_0040f504(DAT_0044a6a4);
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  while (local_8 < (int)puVar1[2]) {
    iVar3 = FUN_0040f19c(puVar1,local_8);
    FUN_00417328(iVar3);
    local_8 = local_8 + 1;
    FUN_0041763c(iVar3);
  }
  FUN_00415dd4(DAT_0044a69c);
  FUN_00415dd4(DAT_0044a6a0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00415ee4;
  if (-1 < local_8 + -1) {
    iVar3 = 0;
    do {
      pcStack_1c = (code *)0x415ec9;
      iVar2 = FUN_0040f19c(puVar1,iVar3);
      pcStack_1c = (code *)0x415ece;
      FUN_00417514(iVar2);
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  pcStack_1c = (code *)0x415edc;
  FUN_0040f568(DAT_0044a6a4);
  return;
}



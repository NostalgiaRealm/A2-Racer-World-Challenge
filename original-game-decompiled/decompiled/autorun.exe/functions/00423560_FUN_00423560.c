
/* ==== FUN_00423560 @ 00423560 ==== 
 * signature: undefined __register FUN_00423560(void)
 * body: 00423560-004235d2;004235f0-0042360f
 */

void FUN_00423560(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int *local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_18 = (code *)0x423570;
  local_c = (undefined4 *)FUN_0040f504(DAT_0044a780);
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (-1 < local_c[2] + -1) {
    local_8 = 0;
    pcStack_18 = (code *)&stack0xfffffffc;
    local_10 = local_c[2];
    do {
      puStack_24 = (undefined1 *)0x4235a2;
      local_14 = (int *)FUN_0040f19c(local_c,local_8);
      puStack_24 = (undefined1 *)0x4235ad;
      cVar1 = FUN_004174b8((int)local_14);
      if (cVar1 != '\0') {
        pcStack_28 = thunk_FUN_00403480;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        FUN_0042379c(local_14);
        FUN_00403558();
        puStack_24 = (undefined1 *)0x4235d1;
        FUN_00403558();
        FUN_00423617();
        return;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00423617;
  pcStack_1c = (code *)0x42360f;
  FUN_0040f568(DAT_0044a780);
  return;
}



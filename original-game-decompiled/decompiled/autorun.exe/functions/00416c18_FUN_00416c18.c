
/* ==== FUN_00416c18 @ 00416c18 ==== 
 * signature: undefined4 __register FUN_00416c18(int param_1)
 * body: 00416c18-00416c9d;00416ca5-00416cae
 */

undefined4 FUN_00416c18(int param_1)

{
  HPEN pHVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  LOGPEN local_18;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x10);
  if (*(int *)(local_8 + 8) == 0) {
    puStack_1c = (undefined1 *)0x416c37;
    FUN_00415b44(DAT_0044a69c);
    pcStack_20 = thunk_FUN_00403480;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    if (*(int *)(local_8 + 8) == 0) {
      local_18.lopnStyle = (UINT)*(ushort *)(&DAT_00449578 + (uint)*(byte *)(local_8 + 0x1c) * 2);
      local_18.lopnWidth.x = *(LONG *)(local_8 + 0x18);
      puStack_1c = &stack0xfffffffc;
      local_18.lopnColor = FUN_00416244(*(uint *)(local_8 + 0x14));
      pHVar1 = CreatePenIndirect(&local_18);
      *(HPEN *)(local_8 + 8) = pHVar1;
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x416ca5;
    pcStack_20 = (code *)0x416c9d;
    uVar2 = FUN_00415b50(DAT_0044a69c);
    return uVar2;
  }
  return *(undefined4 *)(local_8 + 8);
}




/* ==== FUN_00416c15 @ 00416c15 ==== 
 * signature: undefined4 __register FUN_00416c15(int param_1)
 * body: 00416c15-00416c17
 */

undefined4 FUN_00416c15(int param_1)

{
  HPEN pHVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  LOGPEN LStack_18;
  int iStack_8;
  
  iStack_8 = *(int *)(param_1 + 0x10);
  if (*(int *)(iStack_8 + 8) == 0) {
    puStack_1c = (undefined1 *)0x416c37;
    FUN_00415b44(DAT_0044a69c);
    pcStack_20 = thunk_FUN_00403480;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    if (*(int *)(iStack_8 + 8) == 0) {
      LStack_18.lopnStyle = (UINT)*(ushort *)(&DAT_00449578 + (uint)*(byte *)(iStack_8 + 0x1c) * 2);
      LStack_18.lopnWidth.x = *(LONG *)(iStack_8 + 0x18);
      puStack_1c = &stack0xfffffffc;
      LStack_18.lopnColor = FUN_00416244(*(uint *)(iStack_8 + 0x14));
      pHVar1 = CreatePenIndirect(&LStack_18);
      *(HPEN *)(iStack_8 + 8) = pHVar1;
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x416ca5;
    pcStack_20 = (code *)0x416c9d;
    uVar2 = FUN_00415b50(DAT_0044a69c);
    return uVar2;
  }
  return *(undefined4 *)(iStack_8 + 8);
}



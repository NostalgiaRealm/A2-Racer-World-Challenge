
/* ==== FUN_00416f05 @ 00416f05 ==== 
 * signature: undefined4 __register FUN_00416f05(int param_1)
 * body: 00416f05-00416f07
 */

undefined4 FUN_00416f05(int param_1)

{
  byte bVar1;
  int *piVar2;
  HBRUSH pHVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  LOGBRUSH LStack_14;
  int iStack_8;
  
  iStack_8 = *(int *)(param_1 + 0x10);
  if (*(int *)(iStack_8 + 8) == 0) {
    puStack_18 = (undefined1 *)0x416f2b;
    FUN_00415b44(DAT_0044a6a0);
    pcStack_1c = thunk_FUN_00403480;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    if (*(int *)(iStack_8 + 8) == 0) {
      piVar2 = *(int **)(iStack_8 + 0x18);
      if (piVar2 == (int *)0x0) {
        LStack_14.lbHatch = 0;
        bVar1 = *(byte *)(iStack_8 + 0x1c);
        if (bVar1 == 0) {
          LStack_14.lbStyle = 0;
          puStack_18 = &stack0xfffffffc;
        }
        else if (bVar1 == 1) {
          LStack_14.lbStyle = 1;
          puStack_18 = &stack0xfffffffc;
        }
        else {
          LStack_14.lbStyle = 2;
          LStack_14.lbHatch = (bVar1 & 0x7f) - 2;
          puStack_18 = &stack0xfffffffc;
        }
      }
      else {
        LStack_14.lbStyle = 3;
        puStack_18 = &stack0xfffffffc;
        (**(code **)(*piVar2 + 0x68))(piVar2,1);
        LStack_14.lbHatch = (**(code **)(**(int **)(iStack_8 + 0x18) + 0x60))();
      }
      LStack_14.lbColor = FUN_00416244(*(uint *)(iStack_8 + 0x14));
      pHVar3 = CreateBrushIndirect(&LStack_14);
      *(HBRUSH *)(iStack_8 + 8) = pHVar3;
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x416fdc;
    pcStack_1c = (code *)0x416fd4;
    uVar4 = FUN_00415b50(DAT_0044a6a0);
    return uVar4;
  }
  return *(undefined4 *)(iStack_8 + 8);
}



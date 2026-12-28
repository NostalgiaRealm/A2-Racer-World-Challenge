
/* ==== FUN_0041a7b8 @ 0041a7b8 ==== 
 * signature: undefined __register FUN_0041a7b8(int param_1)
 * body: 0041a7b8-0041a827;0041a82f-0041a833
 */

void FUN_0041a7b8(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1 != 0) {
    puStack_14 = (undefined1 *)0x41a7d1;
    puVar1 = (undefined4 *)FUN_0040f504(DAT_004495c0);
    pcStack_18 = thunk_FUN_00403480;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    iVar3 = puVar1[2] + -1;
    puStack_14 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_0040f19c(puVar1,iVar3);
        if ((piVar2[0x16] != 0) && (*(int *)(*(int *)(piVar2[0x16] + 0x20) + 8) == param_1)) {
          FUN_0041a89c(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x41a82f;
    pcStack_18 = (code *)0x41a827;
    FUN_0040f568(DAT_004495c0);
    return;
  }
  return;
}



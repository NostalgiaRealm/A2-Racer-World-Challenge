
/* ==== FUN_004117dc @ 004117dc ==== 
 * signature: undefined __register FUN_004117dc(int param_1)
 * body: 004117dc-00411852;0041185a-0041185f
 */

void FUN_004117dc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_0044a62c != 0) {
    puStack_18 = (undefined1 *)0x4117f9;
    piVar1 = (int *)FUN_0040f504(DAT_0044a62c);
    pcStack_1c = thunk_FUN_00403480;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_0040f19c(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_0040f08c(piVar1,iVar3);
          FUN_00402d60(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x41185a;
    pcStack_1c = (code *)0x411852;
    FUN_0040f568(DAT_0044a62c);
    return;
  }
  return;
}



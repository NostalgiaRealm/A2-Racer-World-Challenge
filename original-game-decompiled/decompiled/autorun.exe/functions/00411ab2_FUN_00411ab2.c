
/* ==== FUN_00411ab2 @ 00411ab2 ==== 
 * signature: undefined __register FUN_00411ab2(int param_1)
 * body: 00411ab2-00411ab3
 */

void FUN_00411ab2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x411ac6;
  piVar1 = (int *)FUN_0040f504(DAT_0044a62c);
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = piVar1[2] + -1;
  pcStack_14 = (code *)&stack0xfffffffc;
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)FUN_0040f19c(piVar1,iVar3);
      if ((piVar2[1] == *(int *)(param_1 + 4)) && (piVar2[3] == *(int *)(param_1 + 0xc))) {
        FUN_00402d60(piVar2);
        FUN_0040f08c(piVar1,iVar3);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00411b2b;
  pcStack_18 = (code *)0x411b23;
  FUN_0040f568(DAT_0044a62c);
  return;
}




/* ==== FUN_00414a58 @ 00414a58 ==== 
 * signature: undefined __register FUN_00414a58(void)
 * body: 00414a58-00414aac
 */

void FUN_00414a58(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x414a68;
  puVar1 = (undefined4 *)FUN_0040f504(DAT_0044a628);
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = puVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_0040f19c(puVar1,iVar4);
      FUN_00402d60(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00414ab4;
  pcStack_18 = (code *)0x414aac;
  FUN_0040f568(DAT_0044a628);
  return;
}



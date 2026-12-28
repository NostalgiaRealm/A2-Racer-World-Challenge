
/* ==== FUN_0040ec24 @ 0040ec24 ==== 
 * signature: undefined4 __register FUN_0040ec24(int param_1)
 * body: 0040ec24-0040ec93
 */

undefined4 FUN_0040ec24(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x40ec3f;
  puVar1 = (undefined4 *)FUN_0040f504(DAT_0044a628);
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = puVar1[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    pcStack_1c = (code *)&stack0xfffffffc;
    do {
      iVar2 = FUN_0040f19c(puVar1,iVar5);
      if (*(int *)(iVar2 + 4) == param_1) {
        FUN_00403558();
        uVar3 = FUN_0040ec9b();
        return uVar3;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040ec9b;
  pcStack_20 = (code *)0x40ec93;
  uVar3 = FUN_0040f568(DAT_0044a628);
  return uVar3;
}



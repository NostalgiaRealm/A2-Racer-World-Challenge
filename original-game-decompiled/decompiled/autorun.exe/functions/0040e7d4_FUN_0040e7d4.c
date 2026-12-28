
/* ==== FUN_0040e7d4 @ 0040e7d4 ==== 
 * signature: int __register FUN_0040e7d4(int param_1)
 * body: 0040e7d4-0040e870
 */

int FUN_0040e7d4(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x40e7ea;
  puVar2 = (undefined4 *)FUN_0040f504(DAT_0044a620);
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = puVar2[2];
  pcStack_1c = (code *)&stack0xfffffffc;
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    pcStack_1c = (code *)&stack0xfffffffc;
    do {
      iVar3 = FUN_0040f19c(puVar2,iVar5);
      cVar1 = FUN_00402cc0(iVar3,param_1);
      if (cVar1 != '\0') {
        FUN_00403558();
        iVar4 = FUN_0040e878();
        return iVar4;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = (**(code **)(*DAT_0044a624 + 0x50))(DAT_0044a624,param_1);
  if (-1 < iVar4) {
    (**(code **)(*DAT_0044a624 + 0x18))(DAT_0044a624,iVar4);
    FUN_00403558();
    iVar4 = FUN_0040e878();
    return iVar4;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040e878;
  pcStack_20 = (code *)0x40e870;
  iVar4 = FUN_0040f568(DAT_0044a620);
  return iVar4;
}



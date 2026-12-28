
/* ==== FUN_0040e8a1 @ 0040e8a1 ==== 
 * signature: undefined __register FUN_0040e8a1(undefined4 * param_1, char * param_2)
 * body: 0040e8a1-0040e8a3
 */

void FUN_0040e8a1(undefined4 *param_1,char *param_2)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  byte abStack_114 [256];
  char *pcStack_14;
  undefined **ppuStack_10;
  int iStack_c;
  char *pcStack_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  pcStack_14 = (char *)0x0;
  pcStack_128 = thunk_FUN_00403480;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  pcStack_8 = param_2;
  for (ppuStack_10 = (undefined **)FUN_00402ca8(param_1); ppuStack_10 != &PTR_FUN_0040dc34;
      ppuStack_10 = (undefined **)FUN_00402ce8((int)ppuStack_10)) {
    psVar1 = (short *)FUN_0040e75c((int)ppuStack_10);
    if ((psVar1 != (short *)0x0) && (iVar3 = (int)*psVar1, -1 < iVar3 + -1)) {
      iStack_c = 0;
      do {
        FUN_00402cac(**(int **)(psVar1 + iStack_c * 2 + 1),abStack_114);
        FUN_00403c0c((int *)&pcStack_14,abStack_114);
        uVar2 = FUN_00407b94(pcStack_14,pcStack_8);
        if ((char)uVar2 != '\0') goto LAB_0040e947;
        iStack_c = iStack_c + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_0040e7d4((int)pcStack_8);
LAB_0040e947:
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0040e964;
  pcStack_128 = (code *)0x40e95c;
  FUN_004039e8((int *)&pcStack_14);
  return;
}



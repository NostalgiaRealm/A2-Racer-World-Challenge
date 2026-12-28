
/* ==== FUN_004291d0 @ 004291d0 ==== 
 * signature: undefined __register FUN_004291d0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004291d0-00429259
 */

void FUN_004291d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (PTR_DAT_00449da4[8] != '\0') {
    pcVar1 = (code *)&stack0xfffffffc;
    if (param_1[0x56] != 0) {
      FUN_00440900(*(int *)PTR_DAT_00449d84,(int *)&local_8,param_3);
      iVar2 = FUN_00407bec((undefined *)param_1[0x56],local_8);
      pcVar1 = pcStack_10;
      if (iVar2 != 0) {
        ActivateKeyboardLayout(*(HKL *)(*(int *)PTR_DAT_00449d84 + 0x30),1);
        pcVar1 = pcStack_10;
      }
    }
    pcStack_10 = pcVar1;
    if ((char)param_1[0x55] == '\0') {
      FUN_0042aafc(param_1);
      FUN_0042ef8c();
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00429261;
  pcStack_14 = (code *)0x429259;
  FUN_004039e8((int *)&local_8);
  return;
}



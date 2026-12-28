
/* ==== FUN_004290e3 @ 004290e3 ==== 
 * signature: undefined __register FUN_004290e3(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004290e3-004290e3
 */

void FUN_004290e3(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  HKL hkl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (PTR_DAT_00449da4[8] != '\0') {
    pcVar1 = (code *)&stack0xfffffffc;
    if (param_1[0x56] != 0) {
      FUN_00440900(*(int *)PTR_DAT_00449d84,(int *)&puStack_8,param_3);
      iVar2 = FUN_00407bec((undefined *)param_1[0x56],puStack_8);
      pcVar1 = pcStack_18;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_00440700(*(int *)PTR_DAT_00449d84,extraout_EDX,extraout_ECX);
        iVar2 = (**(code **)(*piVar3 + 0x14))();
        pcVar1 = pcStack_18;
        if (iVar2 != 0) {
          hkl = *(HKL *)(*(int *)PTR_DAT_00449d84 + 0x30);
          if ((char)param_1[0x55] != '\0') {
            piVar3 = (int *)FUN_00440700(*(int *)PTR_DAT_00449d84,extraout_EDX_00,extraout_ECX_00);
            iVar2 = (**(code **)(*piVar3 + 0x50))(piVar3,param_1[0x56]);
            if (-1 < iVar2) {
              piVar3 = (int *)FUN_00440700(*(int *)PTR_DAT_00449d84,extraout_EDX_01,extraout_ECX_01)
              ;
              hkl = (HKL)(**(code **)(*piVar3 + 0x18))(piVar3,iVar2);
            }
          }
          ActivateKeyboardLayout(hkl,1);
          pcVar1 = pcStack_18;
        }
      }
    }
    pcStack_18 = pcVar1;
    iVar2 = FUN_0042aafc(param_1);
    FUN_0042efa8(iVar2,(char)param_1[0x55]);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004291ca;
  pcStack_1c = (code *)0x4291c2;
  FUN_004039e8((int *)&puStack_8);
  return;
}



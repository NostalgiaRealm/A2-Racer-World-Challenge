
/* ==== FUN_004165c6 @ 004165c6 ==== 
 * signature: undefined __register FUN_004165c6(int * param_1, int * param_2)
 * body: 004165c6-00416665;0041668a-00416699
 */

void FUN_004165c6(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x4165e3;
  uVar1 = FUN_00402ed8(param_2,(int)FUN_00415044);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x4165f3;
    FUN_00416288((int)param_1);
    pcStack_18 = thunk_FUN_00403480;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x41660b;
    puStack_14 = &stack0xfffffffc;
    FUN_00416288((int)param_2);
    pcStack_24 = thunk_FUN_00403480;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_00415d68(DAT_0044a698,param_1,(undefined4 *)param_2[4]);
    FUN_00416704(param_1,param_2[6],extraout_ECX);
    if (param_1[7] != param_2[7]) {
      iVar2 = FUN_00416988((int)param_2);
      FUN_004169a4(param_1,iVar2);
    }
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_0041666d;
    pcStack_24 = (code *)0x416665;
    FUN_00416298((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x416695;
  FUN_0040f73c(param_1,param_2);
  return;
}




/* ==== FUN_004236f4 @ 004236f4 ==== 
 * signature: undefined __register FUN_004236f4(int * param_1)
 * body: 004236f4-00423778;00423780-00423799
 */

void FUN_004236f4(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0x16] == 0) {
    puStack_10 = (undefined1 *)0x42370d;
    FUN_00417698();
  }
  else {
    if (param_1[0x17] == 0) {
      puStack_10 = (undefined1 *)0x423725;
      piVar1 = (int *)FUN_0040f504(DAT_0044a780);
      pcStack_14 = thunk_FUN_00403480;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      if (3 < piVar1[2]) {
        puStack_10 = &stack0xfffffffc;
        FUN_00423560();
      }
      iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x44))((int *)param_1[0x16],param_1 + 0x18);
      param_1[0x17] = iVar2;
      FUN_0040f040(piVar1,(int)param_1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x423780;
      pcStack_14 = (code *)0x423778;
      FUN_0040f568(DAT_0044a780);
      return;
    }
    puStack_10 = (undefined1 *)0x42378e;
    FUN_0041769c(param_1,param_1[0x17]);
    puStack_10 = (undefined1 *)0x423796;
    FUN_004237e8((int)param_1);
  }
  return;
}



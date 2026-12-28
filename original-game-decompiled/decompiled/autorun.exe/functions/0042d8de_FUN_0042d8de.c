
/* ==== FUN_0042d8de @ 0042d8de ==== 
 * signature: undefined __register FUN_0042d8de(int * param_1, int param_2, undefined4 param_3)
 * body: 0042d8de-0042d8df
 */

void FUN_0042d8de(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_30 = (undefined1 *)0x42d8f9;
  piStack_8 = FUN_00417024((int *)&PTR_FUN_00420338,'\x01',param_3);
  pcStack_34 = thunk_FUN_00403480;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x42d915;
  puStack_30 = &stack0xfffffffc;
  FUN_004237d0(piStack_8,param_1[5]);
  puStack_3c = (undefined1 *)0x42d91d;
  FUN_00417328((int)piStack_8);
  pcStack_40 = thunk_FUN_00403480;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_48 = (code *)0x42d935;
  puStack_3c = &stack0xfffffffc;
  FUN_0041769c(piStack_8,param_2);
  pcStack_4c = thunk_FUN_00403480;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_48 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00427a64(param_1[5]);
  if (-1 < iVar1 + -1) {
    iStack_c = 0;
    iStack_10 = iVar1;
    do {
      iVar1 = FUN_00427a28(param_1[5],iStack_c);
      if ((*(char *)(iVar1 + 0x47) != '\0') && (*(int *)(iVar1 + 0x90) == param_1[5])) {
        FUN_00424444(iVar1,&iStack_20);
        (**(code **)*param_1)(param_1,iVar1,&iStack_20);
        iStack_20 = *(int *)(iVar1 + 0x30) * 2 - iStack_20;
        iStack_1c = *(int *)(iVar1 + 0x34) * 2 - iStack_1c;
        iStack_18 = *(int *)(iVar1 + 0x38) * -2 + iStack_18 * 3 + iStack_20 * -2;
        iStack_14 = *(int *)(iVar1 + 0x3c) * -2 + iStack_14 * 3 + iStack_1c * -2;
        (**(code **)(*param_1 + 0x10))(param_1,piStack_8,iVar1,&iStack_20);
      }
      iStack_c = iStack_c + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_0042da03;
  pcStack_4c = (code *)0x42d9fb;
  FUN_0041769c(piStack_8,0);
  return;
}




/* ==== FUN_00416d90 @ 00416d90 ==== 
 * signature: undefined __register FUN_00416d90(int * param_1, int * param_2)
 * body: 00416d90-00416e02;00416e27-00416e36
 */

void FUN_00416d90(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x416dab;
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_004152c0);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x416db7;
    FUN_00416288((int)param_1);
    pcStack_18 = thunk_FUN_00403480;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x416dcf;
    puStack_14 = &stack0xfffffffc;
    FUN_00416288((int)param_2);
    pcStack_24 = thunk_FUN_00403480;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_00415d68(DAT_0044a6a0,param_1,(undefined4 *)param_2[4]);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_00416e0a;
    pcStack_24 = (code *)0x416e02;
    FUN_00416298((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x416e32;
  FUN_0040f73c(param_1,param_2);
  return;
}



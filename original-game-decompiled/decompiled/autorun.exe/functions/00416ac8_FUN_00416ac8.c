
/* ==== FUN_00416ac8 @ 00416ac8 ==== 
 * signature: undefined __register FUN_00416ac8(int * param_1, int * param_2)
 * body: 00416ac8-00416b49;00416b6e-00416b7d
 */

void FUN_00416ac8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x416ae3;
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_004151c0);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x416af3;
    FUN_00416288((int)param_1);
    pcStack_18 = thunk_FUN_00403480;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x416b0b;
    puStack_14 = &stack0xfffffffc;
    FUN_00416288((int)param_2);
    pcStack_24 = thunk_FUN_00403480;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_00415d68(DAT_0044a69c,param_1,(undefined4 *)param_2[4]);
    FUN_00416cb0(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_2[6]),extraout_ECX);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_00416b51;
    pcStack_24 = (code *)0x416b49;
    FUN_00416298((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x416b79;
  FUN_0040f73c(param_1,param_2);
  return;
}



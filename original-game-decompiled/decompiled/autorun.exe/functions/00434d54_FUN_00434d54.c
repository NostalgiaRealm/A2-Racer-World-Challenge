
/* ==== FUN_00434d54 @ 00434d54 ==== 
 * signature: undefined __register FUN_00434d54(int * param_1, int param_2, int param_3)
 * body: 00434d54-00434e00
 */

void FUN_00434d54(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  
  iVar1 = param_3;
  if (*(int *)(param_3 + 0x58) != 0) {
    FUN_00432410((undefined4 *)PTR_PTR_00449d94);
    iVar1 = extraout_ECX;
  }
  if (param_1[0x14] == 0) {
    iVar1 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',iVar1);
    param_1[0x14] = iVar1;
  }
  iVar1 = param_2 + -1;
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1[0x14] + 8))) {
    iVar2 = FUN_0040f19c((undefined4 *)param_1[0x14],iVar1);
    if (*(byte *)(param_3 + 0x33) < *(byte *)(iVar2 + 0x33)) {
      iVar1 = FUN_0040f19c((undefined4 *)param_1[0x14],iVar1);
      FUN_00434b6c(param_3,*(byte *)(iVar1 + 0x33));
    }
  }
  FUN_00433218((int)param_1,param_2,*(byte *)(param_3 + 0x33));
  FUN_0040f218((int *)param_1[0x14],param_2,param_3);
  *(int **)(param_3 + 0x58) = param_1;
  *(int **)(param_3 + 0x7c) = param_1;
  *(code **)(param_3 + 0x78) = FUN_00434f7c;
  if (param_1[10] != 0) {
    FUN_00433194(param_1);
  }
  iVar1 = FUN_00434bc8((int)param_1);
  (**(code **)(*param_1 + 0x38))(param_1,iVar1 == 1);
  return;
}




/* ==== FUN_00511a00 @ 00511a00 ==== 
 * signature: undefined FUN_00511a00(void)
 * body: 00511a00-00511c67
 */

int __thiscall
FUN_00511a00(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined1 local_20 [16];
  undefined4 *local_10;
  undefined4 *puStack_c;
  int local_8;
  undefined4 local_4;
  
  local_4 = 0;
  puVar5 = PTR_s_ReplaceReversed_0063bc88;
  if (*(char *)(param_1 + 0x30) != '\0') {
    puVar5 = PTR_s_ReplaceNormal_0063bc84;
  }
  FUN_00477bd0(puVar5);
  FUN_004a35f0();
  puVar6 = &param_3;
  FUN_00478330(&DAT_0062ca8c,&DAT_00654ebc);
  uVar2 = FUN_00479110(puVar6);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  puVar6 = &param_3;
  FUN_00478330(s_FileName_00634b24,&DAT_00654ebc);
  uVar2 = FUN_00479110(puVar6);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  puVar6 = &param_3;
  FUN_00478330(s_ObjectName_00634b18,&DAT_00654ebc);
  uVar2 = FUN_00479110(puVar6);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  if ((local_10 != (undefined4 *)0x0) &&
     (iVar3 = local_10[1], local_10[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*local_10)(1);
  }
  local_10 = param_2;
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x34) + 4);
    *piVar1 = *piVar1 + 1;
  }
  if ((local_8 != 0) &&
     (iVar3 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  iVar4 = param_5;
  local_8 = *(int *)(param_1 + 0x34);
  param_3 = CONCAT31(param_3._1_3_,*(undefined1 *)(param_1 + 0x14));
  iVar3 = FUN_004a30d0(local_20,param_4,param_5,param_3);
  if (puStack_c != (undefined4 *)0x0) {
    FUN_0048a2f0(puStack_c,*(undefined4 *)(iVar4 + 0xc));
  }
  if ((iVar3 == 0) && (puStack_c != (undefined4 *)0x0)) {
    iVar3 = thunk_FUN_00479a60(0x88);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      FUN_00475d20(s_TwoWayArrow_0063c550);
      iVar3 = FUN_00511c70(&param_3,param_1);
      FUN_00475e70();
    }
    FUN_0049e4c0(puStack_c,*(undefined4 *)(iVar3 + 0x30));
    FUN_0049e6b0(2);
  }
  if ((local_8 != 0) &&
     (iVar4 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  if ((puStack_c != (undefined4 *)0x0) &&
     (iVar4 = puStack_c[1], puStack_c[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*puStack_c)(1);
  }
  if ((local_10 != (undefined4 *)0x0) &&
     (iVar4 = local_10[1], local_10[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*local_10)(1);
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar4 = param_2[1], param_2[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return iVar3;
}




/* ==== FUN_00484d80 @ 00484d80 ==== 
 * signature: undefined FUN_00484d80(void)
 * body: 00484d80-00484ef9
 */

undefined4 __thiscall FUN_00484d80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  float10 fVar3;
  undefined4 uVar4;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_004797f0(s_GENERAL_006402fc);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0047b310(s_TEXTURE_006407c8);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0047b470(&param_2);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  iVar1 = FUN_0047b310(&DAT_006407c0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0047b470(&param_2);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  iVar1 = FUN_0047b310(s_XSpacing_006407b4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1430) = 0x3ac49ba6;
  }
  else {
    FUN_0047b470(&param_2);
    fVar3 = (float10)FUN_00477610();
    *(float *)(param_1 + 0x1430) = (float)fVar3;
    FUN_004780a0();
  }
  iVar1 = FUN_0047b310(s_TexXSize_006407a8);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0047b470(&local_4);
  param_2 = FUN_00477620();
  *(float *)(param_1 + 0x1418) = (float)param_2;
  FUN_004780a0();
  iVar1 = FUN_0047b310(s_TexYSize_0064079c);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0047b470(&local_4);
  param_2 = FUN_00477620();
  *(float *)(param_1 + 0x141c) = (float)param_2;
  FUN_004780a0();
  uVar2 = extraout_ECX;
  uVar4 = param_3;
  FUN_00478090(param_1 + 0x1414);
  FUN_00484780(uVar2,uVar4);
  return 1;
}



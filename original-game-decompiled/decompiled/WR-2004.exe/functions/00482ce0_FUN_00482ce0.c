
/* ==== FUN_00482ce0 @ 00482ce0 ==== 
 * signature: undefined FUN_00482ce0(void)
 * body: 00482ce0-00482e59
 */

undefined4 __thiscall FUN_00482ce0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  float10 fVar3;
  undefined4 uVar4;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_004774d0(s_GENERAL_00632010);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00478fb0(s_TEXTURE_006324cc);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00479110(&param_2);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  iVar1 = FUN_00478fb0(&DAT_006324c4);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00479110(&param_2);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  iVar1 = FUN_00478fb0(s_XSpacing_006324b8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1430) = 0x3ac49ba6;
  }
  else {
    FUN_00479110(&param_2);
    fVar3 = (float10)FUN_00475470();
    *(float *)(param_1 + 0x1430) = (float)fVar3;
    FUN_00475e70();
  }
  iVar1 = FUN_00478fb0(s_TexXSize_006324ac);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00479110(&local_4);
  param_2 = FUN_00475480();
  *(float *)(param_1 + 0x1418) = (float)param_2;
  FUN_00475e70();
  iVar1 = FUN_00478fb0(s_TexYSize_006324a0);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00479110(&local_4);
  param_2 = FUN_00475480();
  *(float *)(param_1 + 0x141c) = (float)param_2;
  FUN_00475e70();
  uVar2 = extraout_ECX;
  uVar4 = param_3;
  FUN_00475e60(param_1 + 0x1414);
  FUN_004826b0(uVar2,uVar4);
  return 1;
}




/* ==== FUN_004c4280 @ 004c4280 ==== 
 * signature: undefined FUN_004c4280(void)
 * body: 004c4280-004c4398
 */

undefined4 __thiscall FUN_004c4280(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  uVar4 = param_2;
  FUN_00477bd0(s_General_0062bfa8);
  fVar5 = (float10)FUN_00478ca0(s_SlideMaximumTreshold_00636b00,0x3e4ccccd);
  *(float *)(param_1 + 0x28) = (float)fVar5;
  fVar5 = (float10)FUN_00478ca0(s_MinimalTimeTreshold_00636aec,0x3f000000);
  *(float *)(param_1 + 0x30) = (float)fVar5;
  *(float *)(param_1 + 0xf0) = (float)fVar5;
  iVar2 = FUN_00477bd0(s_DiscreteImpactTresholds_00636ad4);
  iVar2 = FUN_00478e30(s_COUNT_00632498,*(undefined2 *)(iVar2 + 8));
  *(int *)(param_1 + 0xc) = iVar2;
  uVar3 = thunk_FUN_00479a60(iVar2 * 4);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      FUN_00479110(&param_2);
      fVar5 = (float10)FUN_00475470();
      *(float *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = (float)fVar5;
      FUN_00475e70();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  FUN_00475d20(s_Default_0062cae0);
  cVar1 = FUN_004c45a0(uVar4,&param_2,param_3);
  FUN_00475e70();
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = FUN_00477bd0(s_Materials_00636ac8);
  uVar4 = FUN_00478e30(s_COUNT_00632498,*(undefined2 *)(iVar2 + 8));
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  return 1;
}



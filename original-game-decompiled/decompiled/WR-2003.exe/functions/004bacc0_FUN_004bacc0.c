
/* ==== FUN_004bacc0 @ 004bacc0 ==== 
 * signature: undefined FUN_004bacc0(void)
 * body: 004bacc0-004bad74
 */

void __thiscall FUN_004bacc0(float *param_1,undefined4 param_2,char param_3)

{
  undefined1 uVar1;
  undefined **ppuVar2;
  char *pcVar3;
  float10 fVar4;
  
  FUN_0047a670(s_MorphColorRGB_00638f20,s_255__255__255_00638f30);
  fVar4 = (float10)FUN_0047b4a0(0);
  *param_1 = (float)(fVar4 * (float10)0.003921569);
  fVar4 = (float10)FUN_0047b4a0(1);
  param_1[1] = (float)(fVar4 * (float10)0.003921569);
  fVar4 = (float10)FUN_0047b4a0(2);
  param_1[3] = 1.0;
  param_1[2] = (float)(fVar4 * (float10)0.003921569);
  ppuVar2 = &PTR_s____edges__d____2_00657314_0x41_00638f1c;
  if (param_3 == '\0') {
    ppuVar2 = (undefined **)s_MorphUsed_00644424;
  }
  uVar1 = FUN_0047ae80(ppuVar2,*(undefined1 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 4) = uVar1;
  uVar1 = FUN_0047ae80(s_MorphOverLightingAllowed_00638f00,*(undefined1 *)((int)param_1 + 0x11));
  *(undefined1 *)((int)param_1 + 0x11) = uVar1;
  pcVar3 = s_CurrentValue_00638ef0;
  if (param_3 == '\0') {
    pcVar3 = s_MorphCurrentValue_00644410;
  }
  fVar4 = (float10)FUN_0047b000(pcVar3,param_1[5]);
  param_1[5] = (float)fVar4;
  return;
}



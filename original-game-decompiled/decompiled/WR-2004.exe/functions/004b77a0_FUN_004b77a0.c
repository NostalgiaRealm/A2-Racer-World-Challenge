
/* ==== FUN_004b77a0 @ 004b77a0 ==== 
 * signature: undefined FUN_004b77a0(void)
 * body: 004b77a0-004b7854
 */

void __thiscall FUN_004b77a0(float *param_1,undefined4 param_2,char param_3)

{
  undefined1 uVar1;
  undefined **ppuVar2;
  char *pcVar3;
  float10 fVar4;
  
  FUN_00478330(s_MorphColorRGB_0062af20,s_255__255__255_0062af30);
  fVar4 = (float10)FUN_00479140(0);
  *param_1 = (float)(fVar4 * (float10)0.003921569);
  fVar4 = (float10)FUN_00479140(1);
  param_1[1] = (float)(fVar4 * (float10)0.003921569);
  fVar4 = (float10)FUN_00479140(2);
  param_1[3] = 1.0;
  param_1[2] = (float)(fVar4 * (float10)0.003921569);
  ppuVar2 = &PTR_DAT_0062af1c;
  if (param_3 == '\0') {
    ppuVar2 = (undefined **)s_MorphUsed_0063609c;
  }
  uVar1 = FUN_00478b20(ppuVar2,*(undefined1 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 4) = uVar1;
  uVar1 = FUN_00478b20(s_MorphOverLightingAllowed_0062af00,*(undefined1 *)((int)param_1 + 0x11));
  *(undefined1 *)((int)param_1 + 0x11) = uVar1;
  pcVar3 = s_CurrentValue_0062aef0;
  if (param_3 == '\0') {
    pcVar3 = s_MorphCurrentValue_00636088;
  }
  fVar4 = (float10)FUN_00478ca0(pcVar3,param_1[5]);
  param_1[5] = (float)fVar4;
  return;
}



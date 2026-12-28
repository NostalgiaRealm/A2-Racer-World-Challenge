
/* ==== FUN_004fa7e0 @ 004fa7e0 ==== 
 * signature: undefined FUN_004fa7e0(void)
 * body: 004fa7e0-004fa8dc
 */

void __fastcall FUN_004fa7e0(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  float10 fVar3;
  undefined1 *puVar4;
  
  puVar4 = &stack0x00000004;
  FUN_00478330(s_FogEnabled_0063a584,&DAT_0063158c);
  FUN_00479110(puVar4);
  cVar1 = FUN_00475510();
  if (cVar1 != '\0') {
    cVar1 = FUN_004fa8e0();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_004fa823;
    }
  }
  uVar2 = 0;
LAB_004fa823:
  *param_1 = uVar2;
  FUN_00475e70();
  FUN_00478330(s_FogColorRGB_0062b74c,s_255__255__255_0062af30);
  fVar3 = (float10)FUN_00479140(0);
  *(float *)(param_1 + 4) = (float)(fVar3 * (float10)0.003921569);
  fVar3 = (float10)FUN_00479140(1);
  *(float *)(param_1 + 8) = (float)(fVar3 * (float10)0.003921569);
  fVar3 = (float10)FUN_00479140(2);
  puVar4 = &stack0x00000004;
  *(float *)(param_1 + 0xc) = (float)(fVar3 * (float10)0.003921569);
  FUN_00478330(s_FogIntensity_0063a574,&DAT_0063170c);
  FUN_00479110(puVar4);
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x10) = (float)fVar3;
  FUN_00475e70();
  if (*(float *)(param_1 + 0x10) < 0.0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (1.0 < *(float *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  }
  return;
}




/* ==== FUN_004ff2a0 @ 004ff2a0 ==== 
 * signature: undefined FUN_004ff2a0(void)
 * body: 004ff2a0-004ff39a
 */

void __fastcall FUN_004ff2a0(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  float10 fVar3;
  undefined1 *puVar4;
  
  puVar4 = &stack0x00000004;
  FUN_0047a670(s_FogEnabled_00648a14,&DAT_0063f830);
  FUN_0047b470(puVar4);
  cVar1 = FUN_004776b0();
  if (cVar1 != '\0') {
    cVar1 = FUN_004ff3a0();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_004ff2e3;
    }
  }
  uVar2 = 0;
LAB_004ff2e3:
  *param_1 = uVar2;
  FUN_004780a0();
  FUN_0047a670(s_FogColorRGB_00639790,s_255__255__255_00638f30);
  fVar3 = (float10)FUN_0047b4a0(0);
  *(float *)(param_1 + 4) = (float)(fVar3 * (float10)0.003921569);
  fVar3 = (float10)FUN_0047b4a0(1);
  *(float *)(param_1 + 8) = (float)(fVar3 * (float10)0.003921569);
  fVar3 = (float10)FUN_0047b4a0(2);
  puVar4 = &stack0x00000004;
  *(float *)(param_1 + 0xc) = (float)(fVar3 * (float10)0.003921569);
  FUN_0047a670(s_FogIntensity_00648a04,&DAT_0063f9b4);
  FUN_0047b470(puVar4);
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x10) = (float)fVar3;
  FUN_004780a0();
  if (*(float *)(param_1 + 0x10) < 0.0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (1.0 < *(float *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  }
  return;
}



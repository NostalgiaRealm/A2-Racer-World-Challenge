
/* ==== FUN_004c0a40 @ 004c0a40 ==== 
 * signature: undefined FUN_004c0a40(void)
 * body: 004c0a40-004c0b96
 */

bool __thiscall FUN_004c0a40(undefined1 *param_1,float param_2)

{
  undefined1 uVar1;
  int iVar2;
  float10 fVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_10 [4];
  char local_c [4];
  char local_8 [4];
  char local_4 [4];
  
  local_c = (char  [4])s_Handbrake_006365fc._0_4_;
  local_8 = (char  [4])s_Handbrake_006365fc._4_4_;
  local_4._0_2_ = s_Handbrake_006365fc._8_2_;
  iVar2 = FUN_004774d0(local_c);
  if (iVar2 == 0) {
    FUN_00477bd0(local_c);
  }
  puVar4 = &param_2;
  FUN_00478330(&PTR_DAT_0062af1c,&DAT_0063170c);
  FUN_00479110(puVar4);
  uVar1 = FUN_00475510();
  *param_1 = uVar1;
  FUN_00475e70();
  puVar4 = &param_2;
  FUN_00478330(s_DurationSecs_006365e8,&DAT_006365f8);
  FUN_00479110(puVar4);
  fVar3 = (float10)FUN_00475470();
  if ((float10)0.0 <= fVar3) {
    if ((float10)1.0 < fVar3) {
      fVar3 = (float10)1.0;
    }
  }
  else {
    fVar3 = (float10)0.0;
  }
  *(float *)(param_1 + 4) = (float)fVar3;
  FUN_00475e70();
  puVar5 = local_10;
  FUN_00478330(s_MinSpeedKmph_006365d0,&DAT_006365e0);
  FUN_00479110(puVar5);
  fVar3 = (float10)FUN_00475470();
  if ((float10)50.0 <= fVar3) {
    if (fVar3 <= (float10)300.0) {
      param_2 = (float)fVar3;
    }
    else {
      param_2 = 300.0;
    }
  }
  else {
    param_2 = 50.0;
  }
  FUN_00475e70();
  *(float *)(param_1 + 8) = param_2 * 0.2777778;
  return iVar2 == 0;
}



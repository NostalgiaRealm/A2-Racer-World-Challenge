
/* ==== FUN_004c4640 @ 004c4640 ==== 
 * signature: undefined FUN_004c4640(void)
 * body: 004c4640-004c4796
 */

bool __thiscall FUN_004c4640(undefined1 *param_1,float param_2)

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
  
  local_c = (char  [4])s_Handbrake_006449a4._0_4_;
  local_8 = (char  [4])s_Handbrake_006449a4._4_4_;
  local_4._0_2_ = s_Handbrake_006449a4._8_2_;
  iVar2 = FUN_004797f0(local_c);
  if (iVar2 == 0) {
    FUN_00479ef0(local_c);
  }
  puVar4 = &param_2;
  FUN_0047a670(&PTR_s____edges__d____2_00657314_0x41_00638f1c,&DAT_0063f9b4);
  FUN_0047b470(puVar4);
  uVar1 = FUN_004776b0();
  *param_1 = uVar1;
  FUN_004780a0();
  puVar4 = &param_2;
  FUN_0047a670(s_DurationSecs_00644990,&DAT_006449a0);
  FUN_0047b470(puVar4);
  fVar3 = (float10)FUN_00477610();
  if ((float10)0.0 <= fVar3) {
    if ((float10)1.0 < fVar3) {
      fVar3 = (float10)1.0;
    }
  }
  else {
    fVar3 = (float10)0.0;
  }
  *(float *)(param_1 + 4) = (float)fVar3;
  FUN_004780a0();
  puVar5 = local_10;
  FUN_0047a670(s_MinSpeedKmph_00644978,&DAT_00644988);
  FUN_0047b470(puVar5);
  fVar3 = (float10)FUN_00477610();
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
  FUN_004780a0();
  *(float *)(param_1 + 8) = param_2 * 0.2777778;
  return iVar2 == 0;
}



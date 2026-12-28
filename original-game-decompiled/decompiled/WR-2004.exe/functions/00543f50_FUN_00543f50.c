
/* ==== FUN_00543f50 @ 00543f50 ==== 
 * signature: undefined FUN_00543f50(void)
 * body: 00543f50-0054408d
 */

void __fastcall FUN_00543f50(int param_1)

{
  int iVar1;
  float10 fVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475d20(s_AI_INI_0063fb10);
  FUN_00475d20(&DAT_0062b508);
  puVar5 = local_c;
  puVar4 = local_4;
  puVar3 = local_8;
  FUN_00480530(puVar3,puVar4,puVar5);
  FUN_004804f0(puVar3,puVar4,puVar5);
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_004766f0(local_8);
  FUN_00477bd0(s_Phantom_006365b0);
  FUN_00478330(s_MaxSpeed_006350d4,&DAT_0063fb08);
  FUN_00478330(s_MaxOffset_0063fafc,s_100_0_006365b8);
  FUN_00479110(local_c);
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 400) = (float)fVar2;
  FUN_00475e70();
  FUN_00479110(local_c);
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x194) = (float)fVar2;
  FUN_00475e70();
  FUN_00476b90();
  if (*(float *)(param_1 + 400) == 0.0) {
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 400) = 0x3f800000;
  }
  FUN_00475e70();
  FUN_00475e70();
  return;
}



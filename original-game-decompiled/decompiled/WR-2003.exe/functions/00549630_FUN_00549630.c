
/* ==== FUN_00549630 @ 00549630 ==== 
 * signature: undefined FUN_00549630(void)
 * body: 00549630-0054976d
 */

void __fastcall FUN_00549630(int param_1)

{
  int iVar1;
  float10 fVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f50(s_AI_INI_0064e0f4);
  FUN_00477f50(&DAT_0063953c);
  puVar5 = local_c;
  puVar4 = local_4;
  puVar3 = local_8;
  FUN_004825b0(puVar3,puVar4,puVar5);
  FUN_00482570(puVar3,puVar4,puVar5);
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478970(local_8);
  FUN_00479ef0(s_Phantom_00644958);
  FUN_0047a670(s_MaxSpeed_00643428,&DAT_0064e0ec);
  FUN_0047a670(s_MaxOffset_0064e0e0,s_100_0_00644960);
  FUN_0047b470(local_c);
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 400) = (float)fVar2;
  FUN_004780a0();
  FUN_0047b470(local_c);
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x194) = (float)fVar2;
  FUN_004780a0();
  FUN_00478e90();
  if (*(float *)(param_1 + 400) == 0.0) {
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 400) = 0x3f800000;
  }
  FUN_004780a0();
  FUN_004780a0();
  return;
}



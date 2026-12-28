
/* ==== FUN_00542610 @ 00542610 ==== 
 * signature: undefined FUN_00542610(void)
 * body: 00542610-0054271e
 */

void __fastcall FUN_00542610(int param_1)

{
  int *piVar1;
  float10 fVar2;
  int iStack_4;
  
  iStack_4 = param_1;
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_00671298 & 1) == 0) {
    DAT_00671298 = DAT_00671298 | 1;
    FUN_00475d20();
    FUN_00552acd();
  }
  FUN_00477bd0();
  piVar1 = (int *)FUN_00475330(&iStack_4,&DAT_006319a0,(double)*(float *)(param_1 + 0x10));
  FUN_00478330(s_SpeedFactor_0063f964,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(&iStack_4,&DAT_006319a0,(double)*(float *)(param_1 + 0x14));
  FUN_00478330(s_StaticWeight_0063f954,*piVar1 + 6);
  FUN_00475e70();
  FUN_00479110();
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x10) = (float)fVar2;
  FUN_00475e70();
  FUN_00479110();
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x14) = (float)fVar2;
  FUN_00475e70();
  FUN_00476b90();
  return;
}



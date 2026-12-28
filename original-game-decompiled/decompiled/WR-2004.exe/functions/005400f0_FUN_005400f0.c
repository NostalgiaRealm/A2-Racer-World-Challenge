
/* ==== FUN_005400f0 @ 005400f0 ==== 
 * signature: undefined FUN_005400f0(void)
 * body: 005400f0-00540203
 */

void __fastcall FUN_005400f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  int iStack_4;
  
  iStack_4 = param_1;
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_006712c8 & 1) == 0) {
    DAT_006712c8 = DAT_006712c8 | 1;
    FUN_00475d20();
    FUN_00552acd();
  }
  FUN_00477bd0();
  piVar1 = (int *)FUN_00475330(&iStack_4,&DAT_006319a0,(double)*(int *)(param_1 + 0x38));
  FUN_00478330(s_MaxPlayerSpeed_0063f644,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(&iStack_4,&DAT_006319a0,(double)*(float *)(param_1 + 0x3c));
  FUN_00478330(s_BashRange_0063f638,*piVar1 + 6);
  FUN_00475e70();
  FUN_00479110();
  FUN_00475470();
  uVar2 = __ftol();
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x3c) = (float)fVar3;
  FUN_00475e70();
  FUN_00476b90();
  return;
}




/* ==== FUN_0053b940 @ 0053b940 ==== 
 * signature: undefined FUN_0053b940(void)
 * body: 0053b940-0053b9d3
 */

undefined4 __fastcall FUN_0053b940(float *param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_00480530();
  FUN_0047ff00();
  fVar1 = (float)FUN_00477a00(s_General_0062bfa8,s_AnalogControlType_00637644,1);
  *param_1 = fVar1;
  FUN_00475330(&local_8,s_ANALOG_CONTROL_d_00637630,fVar1);
  iVar3 = 0;
  do {
    param_1 = param_1 + 1;
    piVar2 = (int *)FUN_00475330(local_4,s_Parameter_d_00637624,iVar3);
    fVar4 = (float10)FUN_00477910(local_8 + 6,*piVar2 + 6,*param_1);
    *param_1 = (float)fVar4;
    FUN_00475e70();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  FUN_00475e70();
  return 1;
}



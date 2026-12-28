
/* ==== FUN_00540fc0 @ 00540fc0 ==== 
 * signature: undefined FUN_00540fc0(void)
 * body: 00540fc0-00541053
 */

undefined4 __fastcall FUN_00540fc0(float *param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_004825b0();
  FUN_00481f60();
  fVar1 = (float)FUN_00479d10(s_General_0063a020,s_AnalogControlType_00645a30,1);
  *param_1 = fVar1;
  FUN_004774b0(&local_8,s_ANALOG_CONTROL_d_00645a1c,fVar1);
  iVar3 = 0;
  do {
    param_1 = param_1 + 1;
    piVar2 = (int *)FUN_004774b0(local_4,s_Parameter_d_00645a10,iVar3);
    fVar4 = (float10)FUN_00479c20(local_8 + 6,*piVar2 + 6,*param_1);
    *param_1 = (float)fVar4;
    FUN_004780a0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  FUN_004780a0();
  return 1;
}



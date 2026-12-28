
/* ==== FUN_0058c510 @ 0058c510 ==== 
 * signature: undefined FUN_0058c510(void)
 * body: 0058c510-0058c73b
 */

undefined4
FUN_0058c510(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined4 extraout_EDX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_40 = *param_3;
  local_3c = -(float)param_3[1];
  local_38 = -(float)param_3[2];
  local_34 = -(float)param_3[3];
  pfVar1 = (float *)FUN_0058c3c0(local_20,param_4);
  if (*pfVar1 <= -1.0) {
    fVar2 = (float10)DAT_00658798;
  }
  else if (1.0 <= *pfVar1) {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)FUN_00553e30();
  }
  fVar3 = (float10)fsin(fVar2);
  if ((float10)0.001 <= ABS(fVar3)) {
    fVar2 = fVar2 / fVar3;
  }
  else {
    fVar2 = (float10)1.0;
  }
  local_2c = (float)(fVar2 * (float10)pfVar1[1]);
  local_28 = (float)(fVar2 * (float10)pfVar1[2]);
  local_24 = (float)(fVar2 * (float10)pfVar1[3]);
  pfVar1 = (float *)FUN_0058c3c0(local_10,param_2);
  if (*pfVar1 <= -1.0) {
    fVar2 = (float10)DAT_00658798;
  }
  else if (1.0 <= *pfVar1) {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)FUN_00553e30();
  }
  fVar3 = (float10)fsin(fVar2);
  if ((float10)0.001 <= ABS(fVar3)) {
    fVar2 = fVar2 / fVar3;
  }
  else {
    fVar2 = (float10)1.0;
  }
  local_38 = (float)(fVar2 * (float10)pfVar1[2]);
  local_24 = (float)(fVar2 * (float10)pfVar1[3]) + local_24;
  local_3c = (float)((fVar2 * (float10)pfVar1[1] + (float10)local_2c) * (float10)-0.25);
  fVar2 = ((float10)local_38 + (float10)local_28) * (float10)-0.25;
  local_34 = (float)((float10)local_24 * (float10)-0.25);
  fVar3 = SQRT((float10)local_3c * (float10)local_3c +
               fVar2 * fVar2 + (float10)local_24 * (float10)-0.25 * (float10)local_34);
  fVar4 = (float10)fcos(fVar3);
  fVar5 = (float10)fsin(fVar3);
  if ((float10)0.001 <= ABS(fVar5)) {
    fVar5 = fVar5 / fVar3;
  }
  else {
    fVar5 = (float10)1.0;
  }
  CRect::CRect((CRect *)&local_30,(int)(float)fVar4,(int)(float)((float10)local_3c * fVar5),
               (int)(float)(fVar2 * fVar5),(int)(float)((float10)local_34 * fVar5));
  local_3c = local_2c;
  local_40 = local_30;
  local_34 = local_24;
  local_38 = local_28;
  FUN_0058c3c0(param_1,&local_40);
  return extraout_EDX;
}




/* ==== FUN_00593230 @ 00593230 ==== 
 * signature: undefined FUN_00593230(void)
 * body: 00593230-00593479
 */

undefined4
FUN_00593230(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_2c;
  float local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_60 = *param_3;
  local_5c = -(float)param_3[1];
  local_58 = -(float)param_3[2];
  local_54 = -(float)param_3[3];
  pfVar1 = (float *)FUN_005930c0(local_20,param_4);
  if (*pfVar1 <= -1.0) {
    fVar2 = (float10)DAT_00666df4;
  }
  else if (1.0 <= *pfVar1) {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)FUN_00559980();
  }
  fVar3 = (float10)fsin(fVar2);
  if ((float10)0.001 <= ABS(fVar3)) {
    fVar2 = fVar2 / fVar3;
  }
  else {
    fVar2 = (float10)1.0;
  }
  local_6c = (float)(fVar2 * (float10)pfVar1[1]);
  local_68 = (float)(fVar2 * (float10)pfVar1[2]);
  local_64 = (float)(fVar2 * (float10)pfVar1[3]);
  pfVar1 = (float *)FUN_005930c0(local_10,param_2);
  if (*pfVar1 <= -1.0) {
    fVar2 = (float10)DAT_00666df4;
  }
  else if (1.0 <= *pfVar1) {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)FUN_00559980();
  }
  fVar3 = (float10)fsin(fVar2);
  if ((float10)0.001 <= ABS(fVar3)) {
    fVar2 = fVar2 / fVar3;
  }
  else {
    fVar2 = (float10)1.0;
  }
  local_3c = (float)(fVar2 * (float10)pfVar1[1]);
  local_38 = (float)(fVar2 * (float10)pfVar1[2]);
  local_2c = local_3c + local_6c;
  local_28 = local_38 + local_68;
  local_6c = local_2c * -0.25;
  local_68 = local_28 * -0.25;
  fVar2 = (fVar2 * (float10)pfVar1[3] + (float10)local_64) * (float10)-0.25;
  fVar3 = SQRT((float10)local_6c * (float10)local_6c +
               (float10)local_68 * (float10)local_68 + fVar2 * fVar2);
  fVar4 = (float10)fcos(fVar3);
  fVar5 = (float10)fsin(fVar3);
  if ((float10)0.001 <= ABS(fVar5)) {
    fVar5 = fVar5 / fVar3;
  }
  else {
    fVar5 = (float10)1.0;
  }
  CRect::CRect((CRect *)&local_70,(int)(float)fVar4,(int)(float)((float10)local_6c * fVar5),
               (int)(float)((float10)local_68 * fVar5),(int)(float)(fVar2 * fVar5));
  local_50 = local_70;
  local_4c = local_6c;
  local_44 = local_64;
  local_48 = local_68;
  FUN_005930c0(param_1,&local_50);
  return param_1;
}



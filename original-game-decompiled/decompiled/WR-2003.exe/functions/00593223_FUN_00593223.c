
/* ==== FUN_00593223 @ 00593223 ==== 
 * signature: undefined FUN_00593223(void)
 * body: 00593223-0059322f
 */

undefined4 FUN_00593223(void)

{
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 *in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_14 [16];
  undefined1 auStack_4 [4];
  
  uStack_54 = *in_stack_00000018;
  fStack_50 = -(float)in_stack_00000018[1];
  fStack_4c = -(float)in_stack_00000018[2];
  fStack_48 = -(float)in_stack_00000018[3];
  pfVar1 = (float *)FUN_005930c0(auStack_14,in_stack_0000001c);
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
  fStack_60 = (float)(fVar2 * (float10)pfVar1[1]);
  fStack_5c = (float)(fVar2 * (float10)pfVar1[2]);
  fStack_58 = (float)(fVar2 * (float10)pfVar1[3]);
  pfVar1 = (float *)FUN_005930c0(auStack_4,in_stack_00000014);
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
  fStack_30 = (float)(fVar2 * (float10)pfVar1[1]);
  fStack_2c = (float)(fVar2 * (float10)pfVar1[2]);
  fStack_20 = fStack_30 + fStack_60;
  fStack_1c = fStack_2c + fStack_5c;
  fStack_60 = fStack_20 * -0.25;
  fStack_5c = fStack_1c * -0.25;
  fVar2 = (fVar2 * (float10)pfVar1[3] + (float10)fStack_58) * (float10)-0.25;
  fVar3 = SQRT((float10)fStack_60 * (float10)fStack_60 +
               (float10)fStack_5c * (float10)fStack_5c + fVar2 * fVar2);
  fVar4 = (float10)fcos(fVar3);
  fVar5 = (float10)fsin(fVar3);
  if ((float10)0.001 <= ABS(fVar5)) {
    fVar5 = fVar5 / fVar3;
  }
  else {
    fVar5 = (float10)1.0;
  }
  CRect::CRect((CRect *)&uStack_64,(int)(float)fVar4,(int)(float)((float10)fStack_60 * fVar5),
               (int)(float)((float10)fStack_5c * fVar5),(int)(float)(fVar2 * fVar5));
  uStack_44 = uStack_64;
  fStack_40 = fStack_60;
  fStack_38 = fStack_58;
  fStack_3c = fStack_5c;
  FUN_005930c0(in_stack_00000010,&uStack_44);
  return in_stack_00000010;
}




/* ==== FUN_005b569a @ 005b569a ==== 
 * signature: undefined FUN_005b569a(void)
 * body: 005b569a-005b57aa
 */

void __fastcall FUN_005b569a(undefined4 *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float in_EAX;
  float *unaff_ESI;
  float10 in_ST0;
  float10 fVar4;
  float10 in_ST1;
  float10 fVar5;
  float *in_stack_0000001c;
  
  fVar1 = (float)param_1[4];
  *unaff_ESI = (float)in_ST0;
  in_stack_0000001c[2] = 0.0;
  if (1e-08 <= ABS(param_3)) {
    fVar2 = SQRT(in_EAX * in_EAX + param_3 * param_3);
    fVar3 = in_EAX / fVar2;
    param_3 = param_3 / fVar2;
    fVar5 = in_ST1 * (float10)fVar3 + in_ST1 * (float10)fVar3 +
            ((float10)param_2 - (float10)fVar1) * (float10)param_3;
    fVar4 = fVar5 * (float10)param_3;
    unaff_ESI[1] = (float)(fVar4 + (float10)fVar1);
    unaff_ESI[2] = (float)((float10)param_2 - fVar4);
    *in_stack_0000001c = fVar2;
    in_stack_0000001c[1] = (float)(in_ST1 - (float10)(float)fVar5 * (float10)fVar3);
    param_1[4] = fVar3;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 0;
    param_1[8] = -fVar3;
    *param_1 = 0x3f800000;
    param_1[5] = param_3;
    param_1[7] = param_3;
    return;
  }
  unaff_ESI[1] = fVar1;
  unaff_ESI[2] = param_2;
  in_stack_0000001c[1] = (float)in_ST1;
  *in_stack_0000001c = in_EAX;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x3f800000;
  return;
}




/* ==== FUN_004221e6 @ 004221e6 ==== 
 * signature: undefined FUN_004221e6(void)
 * body: 004221e6-004221ef
 */

void __thiscall FUN_004221e6(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte *in_EAX;
  float *pfVar7;
  byte unaff_BL;
  
  pfVar7 = (float *)CONCAT22((short)((uint)param_1 >> 0x10),
                             CONCAT11((byte)((uint)param_1 >> 8) | unaff_BL,(char)param_1));
  *in_EAX = *in_EAX | (byte)in_EAX;
  fVar1 = *param_3 - *param_2;
  fVar5 = param_3[1] - param_2[1];
  fVar6 = param_3[2] - param_2[2];
  fVar2 = *param_4 - *param_2;
  fVar4 = param_4[1] - param_2[1];
  fVar3 = param_4[2] - param_2[2];
  *pfVar7 = fVar4 * fVar6 - fVar3 * fVar5;
  pfVar7[1] = fVar3 * fVar1 - fVar2 * fVar6;
  pfVar7[2] = fVar2 * fVar5 - fVar4 * fVar1;
  return;
}



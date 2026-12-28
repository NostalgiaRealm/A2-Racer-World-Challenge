
/* ==== FUN_00420086 @ 00420086 ==== 
 * signature: undefined FUN_00420086(void)
 * body: 00420086-0042008f
 */

void __thiscall FUN_00420086(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  byte *in_EAX;
  float *pfVar13;
  byte unaff_BL;
  
  pfVar13 = (float *)CONCAT22((short)((uint)param_1 >> 0x10),
                              CONCAT11((byte)((uint)param_1 >> 8) | unaff_BL,(char)param_1));
  *in_EAX = *in_EAX | (byte)in_EAX;
  fVar1 = pfVar13[4];
  fVar2 = *param_2;
  fVar3 = pfVar13[6];
  fVar4 = param_2[2];
  fVar5 = pfVar13[5];
  fVar6 = param_2[1];
  fVar7 = pfVar13[2];
  fVar8 = param_2[2];
  fVar9 = pfVar13[1];
  fVar10 = param_2[1];
  fVar11 = *pfVar13;
  fVar12 = *param_2;
  param_3[2] = pfVar13[9] * param_2[1] + pfVar13[10] * param_2[2] + pfVar13[8] * *param_2;
  *param_3 = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_3[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  return;
}



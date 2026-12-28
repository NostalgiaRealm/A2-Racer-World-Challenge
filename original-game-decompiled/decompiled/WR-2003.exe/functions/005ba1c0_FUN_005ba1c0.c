
/* ==== FUN_005ba1c0 @ 005ba1c0 ==== 
 * signature: undefined FUN_005ba1c0(void)
 * body: 005ba1c0-005ba283
 */

void __thiscall FUN_005ba1c0(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined1 local_10 [12];
  
  fVar5 = *(float *)(param_3 + 0x30);
  pfVar6 = (float *)FUN_005b5030(local_10,param_2);
  fVar1 = pfVar6[2];
  fVar2 = pfVar6[1];
  fVar3 = *(float *)(param_3 + 0x2c);
  fVar4 = *(float *)(param_3 + 0x28);
  *param_1 = fVar5 * *pfVar6 + *(float *)(param_3 + 0x24);
  param_1[1] = fVar5 * fVar2 + fVar4;
  param_1[2] = fVar5 * fVar1 + fVar3;
  param_1[3] = *(float *)(param_3 + 0x30) * *(float *)(param_2 + 0xc);
  return;
}



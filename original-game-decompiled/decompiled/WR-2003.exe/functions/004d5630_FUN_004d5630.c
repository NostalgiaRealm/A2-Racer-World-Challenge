
/* ==== FUN_004d5630 @ 004d5630 ==== 
 * signature: undefined FUN_004d5630(void)
 * body: 004d5630-004d5893
 */

void __thiscall FUN_004d5630(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  char local_18 [4];
  char local_14 [4];
  char local_10 [4];
  char local_c [4];
  char local_8 [4];
  char local_4 [4];
  
  FUN_00479ef0(s_DamageRegistration_00645de0);
  local_18[0] = s_MaxDamage_00645dd4[0];
  local_18[1] = s_MaxDamage_00645dd4[1];
  local_18[2] = s_MaxDamage_00645dd4[2];
  local_18[3] = s_MaxDamage_00645dd4[3];
  local_14[0] = s_MaxDamage_00645dd4[4];
  local_14[1] = s_MaxDamage_00645dd4[5];
  local_14[2] = s_MaxDamage_00645dd4[6];
  local_14[3] = s_MaxDamage_00645dd4[7];
  local_10[0] = s_MaxDamage_00645dd4[8];
  local_10[1] = s_MaxDamage_00645dd4[9];
  fVar2 = (float10)FUN_0047b000(local_18,0xbf800000);
  param_2 = (float)fVar2;
  if (fVar2 <= (float10)0.0) {
    param_2 = 10.0;
  }
  local_c[0] = s_MaxAIDamage_00645dc8[0];
  local_c[1] = s_MaxAIDamage_00645dc8[1];
  local_c[2] = s_MaxAIDamage_00645dc8[2];
  local_c[3] = s_MaxAIDamage_00645dc8[3];
  local_8[0] = s_MaxAIDamage_00645dc8[4];
  local_8[1] = s_MaxAIDamage_00645dc8[5];
  local_8[2] = s_MaxAIDamage_00645dc8[6];
  local_8[3] = s_MaxAIDamage_00645dc8[7];
  local_4[0] = s_MaxAIDamage_00645dc8[8];
  local_4[1] = s_MaxAIDamage_00645dc8[9];
  local_4[2] = s_MaxAIDamage_00645dc8[10];
  local_4[3] = s_MaxAIDamage_00645dc8[0xb];
  fVar2 = (float10)FUN_0047b000(local_c,param_2);
  if (fVar2 <= (float10)0.0) {
    fVar2 = (float10)param_2;
  }
  if (param_3 == 3) {
    *(float *)(param_1 + 0x25c) = (float)((float10)1.0 / fVar2);
  }
  else {
    *(float *)(param_1 + 0x25c) = 1.0 / param_2;
  }
  fVar2 = (float10)FUN_0047b000(s_MinImpulse_00645dbc,0);
  fVar3 = (float10)FUN_0047b000(s_MaxImpulse_00645db0,0);
  fVar4 = (float10)FUN_0047b000(s_MinTimeBetweenCollisions_00645d94,0);
  fVar5 = (float10)FUN_0047b000(s_DamageMultiplier_00645d80,0x3dcccccd);
  *(float *)(param_1 + 0x1c) = (float)fVar5;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  *(float *)(param_1 + 0xc) = (float)fVar2;
  *(float *)(param_1 + 0x10) = (float)fVar3;
  *(float *)(param_1 + 0x18) = (float)fVar4;
  cVar1 = FUN_0047ae80(s_UseDamageSection_00645d6c,0);
  *(char *)(param_1 + 0x20) = cVar1;
  if (cVar1 != '\0') {
    fVar2 = (float10)FUN_0047b000(s_FrontLine_00645d60,0);
    fVar3 = (float10)FUN_0047b000(s_BackLine_00645d54,0);
    fVar4 = (float10)FUN_0047b000(s_FrontDamageFactor_00645d40,0x3f800000);
    fVar5 = (float10)FUN_0047b000(s_MiddleDamageFactor_00645d2c,0x3f800000);
    fVar6 = (float10)FUN_0047b000(s_BackDamageFactor_00645d18,0x3f800000);
    *(float *)(param_1 + 0x34) = (float)fVar6;
    *(float *)(param_1 + 0x24) = (float)fVar2;
    *(float *)(param_1 + 0x28) = (float)fVar3;
    *(float *)(param_1 + 0x2c) = (float)fVar4;
    *(float *)(param_1 + 0x30) = (float)fVar5;
  }
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0x230) = *(undefined1 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x34);
  if (((*(uint *)(*(int *)(param_1 + 4) + 8) >> 1 & 1) == 0) &&
     (*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x50) + 0x14) == '\0')) {
    *(undefined1 *)(param_1 + 0x3c) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}



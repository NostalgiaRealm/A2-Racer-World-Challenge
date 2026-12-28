
/* ==== FUN_004d1770 @ 004d1770 ==== 
 * signature: undefined FUN_004d1770(void)
 * body: 004d1770-004d19d3
 */

void __thiscall FUN_004d1770(int param_1,undefined4 param_2,int param_3)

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
  undefined4 local_c;
  undefined4 local_8;
  undefined *local_4;
  
  FUN_00477bd0(s_DamageRegistration_006379cc);
  local_18[0] = s_MaxDamage_006379c0[0];
  local_18[1] = s_MaxDamage_006379c0[1];
  local_18[2] = s_MaxDamage_006379c0[2];
  local_18[3] = s_MaxDamage_006379c0[3];
  local_14[0] = s_MaxDamage_006379c0[4];
  local_14[1] = s_MaxDamage_006379c0[5];
  local_14[2] = s_MaxDamage_006379c0[6];
  local_14[3] = s_MaxDamage_006379c0[7];
  local_10[0] = s_MaxDamage_006379c0[8];
  local_10[1] = s_MaxDamage_006379c0[9];
  fVar2 = (float10)FUN_00478ca0(local_18,0xbf800000);
  param_2 = (float)fVar2;
  if (fVar2 < (float10)0.0 != (fVar2 == (float10)0.0)) {
    param_2 = 10.0;
  }
  local_c = DAT_006379b4;
  local_8 = DAT_006379b8;
  local_4 = PTR_DAT_006379bc;
  fVar2 = (float10)FUN_00478ca0(&local_c,param_2);
  if (fVar2 < (float10)0.0 != (fVar2 == (float10)0.0)) {
    fVar2 = (float10)param_2;
  }
  if (param_3 == 3) {
    *(float *)(param_1 + 0x25c) = (float)((float10)1.0 / fVar2);
  }
  else {
    *(float *)(param_1 + 0x25c) = 1.0 / param_2;
  }
  fVar2 = (float10)FUN_00478ca0(s_MinImpulse_006379a8,0);
  fVar3 = (float10)FUN_00478ca0(s_MaxImpulse_0063799c,0);
  fVar4 = (float10)FUN_00478ca0(s_MinTimeBetweenCollisions_00637980,0);
  fVar5 = (float10)FUN_00478ca0(s_DamageMultiplier_0063796c,0x3dcccccd);
  *(float *)(param_1 + 0x1c) = (float)fVar5;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  *(float *)(param_1 + 0xc) = (float)fVar2;
  *(float *)(param_1 + 0x10) = (float)fVar3;
  *(float *)(param_1 + 0x18) = (float)fVar4;
  cVar1 = FUN_00478b20(s_UseDamageSection_00637958,0);
  *(char *)(param_1 + 0x20) = cVar1;
  if (cVar1 != '\0') {
    fVar2 = (float10)FUN_00478ca0(s_FrontLine_0063794c,0);
    fVar3 = (float10)FUN_00478ca0(s_BackLine_00637940,0);
    fVar4 = (float10)FUN_00478ca0(s_FrontDamageFactor_0063792c,0x3f800000);
    fVar5 = (float10)FUN_00478ca0(s_MiddleDamageFactor_00637918,0x3f800000);
    fVar6 = (float10)FUN_00478ca0(s_BackDamageFactor_00637904,0x3f800000);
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



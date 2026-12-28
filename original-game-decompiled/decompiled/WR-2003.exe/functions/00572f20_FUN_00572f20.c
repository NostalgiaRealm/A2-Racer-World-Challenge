
/* ==== FUN_00572f20 @ 00572f20 ==== 
 * signature: undefined FUN_00572f20(void)
 * body: 00572f20-00573428
 */

undefined4 __thiscall FUN_00572f20(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  undefined1 local_24 [36];
  
  iVar1 = param_1[6];
  FUN_0040e7d0((float)param_1[0x21] - *param_2,(float)param_1[0x22] - param_2[1],
               (float)param_1[0x23] - param_2[2]);
  if (local_c4 * local_c4 + local_bc * local_bc + local_c0 * local_c0 < 1e-10) {
    return 0;
  }
  fVar5 = (float10)FUN_00408830();
  if (fVar5 <= (float10)1e-06) {
    local_c4 = 0.0;
    local_c0 = 0.0;
    local_bc = 0.0;
  }
  else {
    fVar5 = (float10)1.0 / fVar5;
    local_c4 = (float)(fVar5 * (float10)local_c4);
    local_c0 = (float)((float10)local_c0 * fVar5);
    local_bc = (float)((float10)local_bc * fVar5);
  }
  FUN_0040e7d0(local_bc * param_3[1] - local_c0 * param_3[2],
               local_c4 * param_3[2] - local_bc * *param_3,
               local_c0 * *param_3 - local_c4 * param_3[1]);
  fVar5 = (float10)FUN_00408830();
  local_94 = (float)fVar5;
  if (fVar5 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(&local_b8,local_94);
  }
  if (local_b8 * local_b8 + local_b0 * local_b0 + local_b4 * local_b4 < 0.5) {
    return 0;
  }
  FUN_0040e7d0(local_b0 * local_c0 - local_b4 * local_bc,local_bc * local_b8 - local_b0 * local_c4,
               local_b4 * local_c4 - local_c0 * local_b8);
  fVar5 = (float10)FUN_00408830();
  local_94 = (float)fVar5;
  if (fVar5 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(&local_ac,local_94);
  }
  if (local_ac * local_ac + local_a8 * local_a8 + local_a4 * local_a4 < 0.5) {
    return 0;
  }
  if (iVar1 == 0) {
    local_84 = local_c4;
    local_80 = local_c0;
    local_7c = local_bc;
    local_78 = local_b8;
    local_74 = local_b4;
    local_70 = local_b0;
    local_a0 = local_ac;
    local_9c = local_a8;
  }
  else {
    FUN_0040e7d0(local_c4 * *(float *)(iVar1 + 0x60) +
                 local_bc * *(float *)(iVar1 + 0x78) + local_c0 * *(float *)(iVar1 + 0x6c),
                 local_bc * *(float *)(iVar1 + 0x7c) +
                 local_c0 * *(float *)(iVar1 + 0x70) + local_c4 * *(float *)(iVar1 + 100),
                 local_bc * *(float *)(iVar1 + 0x80) +
                 local_c0 * *(float *)(iVar1 + 0x74) + local_c4 * *(float *)(iVar1 + 0x68));
    local_84 = local_a0;
    local_80 = local_9c;
    local_7c = local_98;
    FUN_0040e7d0(local_b8 * *(float *)(iVar1 + 0x60) +
                 local_b0 * *(float *)(iVar1 + 0x78) + local_b4 * *(float *)(iVar1 + 0x6c),
                 local_b0 * *(float *)(iVar1 + 0x7c) +
                 local_b4 * *(float *)(iVar1 + 0x70) + local_b8 * *(float *)(iVar1 + 100),
                 local_b0 * *(float *)(iVar1 + 0x80) +
                 local_b4 * *(float *)(iVar1 + 0x74) + local_b8 * *(float *)(iVar1 + 0x68));
    local_78 = local_a0;
    local_74 = local_9c;
    local_70 = local_98;
    FUN_0040e7d0(local_ac * *(float *)(iVar1 + 0x60) +
                 local_a8 * *(float *)(iVar1 + 0x6c) + local_a4 * *(float *)(iVar1 + 0x78),
                 local_a8 * *(float *)(iVar1 + 0x70) +
                 local_a4 * *(float *)(iVar1 + 0x7c) + local_ac * *(float *)(iVar1 + 100),
                 local_a8 * *(float *)(iVar1 + 0x74) +
                 local_a4 * *(float *)(iVar1 + 0x80) + local_ac * *(float *)(iVar1 + 0x68));
    local_a0 = local_90;
    local_9c = local_8c;
  }
  local_48 = local_78;
  local_3c = local_74;
  local_30 = local_70;
  local_44 = local_a0;
  local_38 = local_9c;
  local_40 = local_84;
  local_6c = 0;
  local_34 = local_80;
  local_68 = 0;
  local_28 = local_7c;
  local_64 = 0x3f800000;
  local_60 = 0;
  local_5c = 0x3f800000;
  local_58 = 0;
  local_54 = 0xbf800000;
  local_50 = 0;
  local_4c = 0;
  piVar2 = (int *)FUN_005b4ea0(local_24,&local_6c);
  iVar1 = *param_1;
  piVar4 = param_1 + 0xb;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  (**(code **)(iVar1 + 0x94))();
  (**(code **)(*param_1 + 0x90))();
  return 1;
}



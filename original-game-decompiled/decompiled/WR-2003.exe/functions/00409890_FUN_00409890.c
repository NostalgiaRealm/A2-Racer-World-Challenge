
/* ==== FUN_00409890 @ 00409890 ==== 
 * signature: undefined FUN_00409890(void)
 * body: 00409890-00409a25
 */

void __fastcall FUN_00409890(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x60) + 8);
  if ((*(uint *)(iVar5 + 8) >> 3 & 1) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x6c);
  }
  local_54 = *(float *)(iVar5 + 0x30);
  local_50 = *(float *)(iVar5 + 0x3c);
  fVar3 = SQRT(local_50 * local_50 + local_54 * local_54);
  if (fVar3 <= 1e-06) {
    local_54 = 0.0;
    local_50 = 0.0;
  }
  else {
    fVar3 = 1.0 / fVar3;
    local_54 = fVar3 * local_54;
    local_50 = local_50 * fVar3;
  }
  pfVar1 = (float *)(param_1 + 0x50);
  pfVar2 = (float *)(param_1 + 0x38);
  local_4c = 0;
  *pfVar1 = *(float *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x28);
  *pfVar2 = *(float *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x1c);
  FUN_00550b20(local_24,&local_54);
  iVar5 = *(int *)(*(int *)(param_1 + 0x60) + 8);
  if ((*(uint *)(iVar5 + 8) >> 3 & 1) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x6c);
  }
  local_48 = *(float *)(iVar5 + 0x50);
  local_44 = *(float *)(iVar5 + 0x54);
  local_40 = *(float *)(iVar5 + 0x58);
  pfVar6 = (float *)FUN_005b5030(local_30,pfVar1);
  local_3c = local_48 + *pfVar6;
  local_38 = local_44 + pfVar6[1];
  local_34 = local_40 + pfVar6[2];
  *pfVar1 = local_3c;
  *(float *)(param_1 + 0x54) = local_38;
  *(float *)(param_1 + 0x58) = local_34;
  pfVar6 = (float *)FUN_005b5030(local_30,pfVar2);
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  *pfVar2 = local_48 + *pfVar6;
  *(float *)(param_1 + 0x3c) = local_44 + fVar3;
  *(float *)(param_1 + 0x44) = *pfVar1;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x54);
  *(float *)(param_1 + 0x40) = local_40 + fVar4;
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x58);
  return;
}



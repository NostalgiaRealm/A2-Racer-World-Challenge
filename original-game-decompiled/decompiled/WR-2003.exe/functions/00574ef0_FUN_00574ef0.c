
/* ==== FUN_00574ef0 @ 00574ef0 ==== 
 * signature: undefined FUN_00574ef0(void)
 * body: 00574ef0-005750fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00574ef0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float10 fVar11;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar7 = (float *)**(undefined4 **)(param_2 + 0x1bc);
  fVar1 = pfVar7[3];
  pfVar8 = (float *)(*(undefined4 **)(param_2 + 0x1bc))[1];
  local_28 = fVar1 * *pfVar7;
  local_24 = fVar1 * pfVar7[1];
  fVar2 = pfVar8[3];
  local_10 = fVar2 * *pfVar8 - local_28;
  local_c = fVar2 * pfVar8[1] - local_24;
  fVar3 = 1.0 / _DAT_00651d08;
  local_1c = local_10 * fVar3;
  local_18 = local_c * fVar3;
  FUN_0040e7d0(local_1c + local_28,local_18 + local_24,
               (fVar2 * pfVar8[2] - fVar1 * pfVar7[2]) * fVar3 + fVar1 * pfVar7[2]);
  fVar1 = *pfVar7;
  local_c = pfVar7[1];
  local_8 = pfVar7[2];
  fVar11 = (float10)FUN_004536d0(&local_1c);
  local_4 = (float)fVar11;
  *(float *)(param_1 + 0x50c) = fVar1;
  *(float *)(param_1 + 0x510) = local_c;
  *(float *)(param_1 + 0x514) = local_8;
  *(float *)(param_1 + 0x518) = local_4;
  pfVar7 = (float *)(param_2 + 0x140);
  FUN_0040e7d0(*(float *)(param_2 + 0x144) * *(float *)(param_2 + 0x13c) -
               *(float *)(param_2 + 0x138) * *(float *)(param_2 + 0x148),
               *(float *)(param_2 + 0x134) * *(float *)(param_2 + 0x148) -
               *pfVar7 * *(float *)(param_2 + 0x13c),
               *(float *)(param_2 + 0x138) * *(float *)(param_2 + 0x140) -
               *(float *)(param_2 + 0x144) * *(float *)(param_2 + 0x134));
  fVar11 = (float10)FUN_00408830();
  if (fVar11 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(&local_28,(float)fVar11);
  }
  fVar1 = local_28;
  local_c = local_24;
  local_8 = (float)local_20;
  fVar11 = (float10)FUN_004536d0((float *)(param_2 + 0x84));
  *(float *)(param_1 + 0x51c) = fVar1;
  *(float *)(param_1 + 0x520) = local_c;
  *(float *)(param_1 + 0x524) = local_8;
  *(float *)(param_1 + 0x528) = (float)fVar11;
  fVar1 = *(float *)(param_2 + 0x8c);
  fVar2 = *(float *)(param_2 + 0x148);
  fVar3 = *(float *)(param_2 + 0x88);
  fVar4 = *(float *)(param_2 + 0x144);
  uVar9 = *(undefined4 *)(param_2 + 0x144);
  uVar10 = *(undefined4 *)(param_2 + 0x148);
  fVar5 = *pfVar7;
  fVar6 = *(float *)(param_2 + 0x84);
  *(float *)(param_1 + 0x52c) = *pfVar7;
  *(undefined4 *)(param_1 + 0x530) = uVar9;
  *(undefined4 *)(param_1 + 0x534) = uVar10;
  *(float *)(param_1 + 0x538) = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  return;
}



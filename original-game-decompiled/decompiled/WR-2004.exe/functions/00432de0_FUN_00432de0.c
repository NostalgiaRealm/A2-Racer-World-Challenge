
/* ==== FUN_00432de0 @ 00432de0 ==== 
 * signature: undefined FUN_00432de0(void)
 * body: 00432de0-004330cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00432de0(int *param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float unaff_EBX;
  float10 fVar8;
  int unaff_retaddr;
  float fStack_d0;
  float fStack_c8;
  float local_c4;
  float fStack_c0;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80 [48];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  FUN_00401000(local_80,0x10,3,FUN_005af350);
  iVar5 = *(int *)(param_3 + 0x4c);
  fVar6 = (float)param_1[1];
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_84 = 0x3f800000;
  local_c4 = fVar6;
  if (iVar5 == 0) {
    (**(code **)(*(int *)param_1[0x20] + 4))(&local_b0);
  }
  else {
    local_ac = *(undefined4 *)(iVar5 + 0x34);
    local_a8 = *(undefined4 *)(iVar5 + 0x38);
    local_b0 = *(undefined4 *)(iVar5 + 0x30);
  }
  FUN_00423b40(local_80);
  local_50 = local_b0;
  local_4c = local_ac;
  local_48 = local_a8;
  (**(code **)(*param_1 + 8))(local_80);
  iVar5 = param_1[0x26];
  if (fVar6 == 2.8026e-45) {
    (**(code **)(*(int *)param_1[0x20] + 8))(auStack_b4,&stack0xffffff2c,&uStack_b8);
  }
  else if (fVar6 == 4.2039e-45) {
    unaff_EBX = 0.0;
    uStack_b8 = 0;
  }
  else {
    _DAT_00000000 = 0;
  }
  fVar6 = (float)param_1[0x25] + unaff_EBX;
  FUN_00435c60(fVar6,uStack_b8);
  fStack_d0 = *(float *)(param_3 + 0x18);
  if (*(float *)(param_3 + 0x18) < 0.003) {
    fStack_d0 = 1.0;
  }
  pfVar1 = (float *)(iVar5 + 0x14);
  if (*(int *)(param_3 + 0x1c) == 0) {
    uVar3 = *(undefined4 *)(param_3 + 0x24);
    fVar6 = *(float *)(param_3 + 0x28);
    *pfVar1 = *(float *)(param_3 + 0x20);
    *(undefined4 *)(iVar5 + 0x18) = uVar3;
  }
  else {
    if (fStack_c8 == 2.8026e-45) {
      (**(code **)(*(int *)param_1[0x20] + 0xc))(&fStack_c8);
    }
    else if (fStack_c8 == 4.2039e-45) {
      fStack_c8 = fVar6 * fVar6 * 0.4;
      local_c4 = fStack_c8;
      fStack_c0 = fStack_c8;
    }
    else {
      _DAT_00000000 = 0;
    }
    fVar6 = *(float *)(param_3 + 0x24);
    fVar2 = *(float *)(param_3 + 0x28);
    *pfVar1 = fStack_c8 * *(float *)(param_3 + 0x20) * fStack_d0;
    *(float *)(iVar5 + 0x18) = local_c4 * fVar6 * fStack_d0;
    fVar6 = fStack_c0 * fVar2 * fStack_d0;
  }
  *(float *)(iVar5 + 0x1c) = fVar6;
  if (*(float *)(param_3 + 0x30) != 0.0) {
    fVar8 = (float10)FUN_0041e990();
    fVar8 = fVar8 * (float10)*(float *)(param_3 + 0x30);
    iVar7 = 0;
    do {
      if ((float10)pfVar1[iVar7] < fVar8) {
        pfVar1[iVar7] = (float)fVar8;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
  }
  *(float *)(iVar5 + 0x20) = fStack_d0;
  *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(param_3 + 0x34);
  uVar3 = *(undefined4 *)(param_3 + 0x3c);
  uVar4 = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(param_3 + 0x38);
  *(undefined4 *)(iVar5 + 0x28) = uVar3;
  *(undefined4 *)(iVar5 + 0x2c) = uVar4;
  FUN_0041f820(&local_84);
  *(undefined4 *)(iVar5 + 0xb0) = 0;
  *(undefined4 *)(iVar5 + 0xb4) = 0;
  *(undefined4 *)(iVar5 + 0xb8) = 0;
  *(undefined4 *)(iVar5 + 0xc0) = 0;
  *(undefined4 *)(iVar5 + 0xc4) = 0;
  *(undefined4 *)(iVar5 + 200) = 0;
  FUN_00436d20();
  FUN_00436de0(&local_84);
  fStack_c8 = *(float *)(unaff_retaddr + 0x100);
  local_c4 = *(float *)(unaff_retaddr + 0x104);
  fStack_a4 = ((fStack_c8 - *(float *)(unaff_retaddr + 0xf8)) + local_c4) -
              *(float *)(unaff_retaddr + 0xfc);
  if (fStack_a4 <= 1e-10) {
    fStack_a0 = 1e+10;
  }
  else {
    fStack_a0 = 1.0 / fStack_a4;
  }
  FUN_00436690(&fStack_a4);
  return;
}



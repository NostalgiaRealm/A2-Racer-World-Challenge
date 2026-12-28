
/* ==== FUN_00433c70 @ 00433c70 ==== 
 * signature: undefined FUN_00433c70(void)
 * body: 00433c70-00433f75
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00433c70(int *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  float unaff_EBX;
  float10 fVar8;
  int unaff_retaddr;
  float fStack_d8;
  int iStack_d0;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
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
  
  FUN_00401000(local_80,0x10,3,FUN_0042d8d0);
  iVar4 = *(int *)(param_3 + 0x4c);
  iVar7 = param_1[1];
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_84 = 0x3f800000;
  if (iVar4 == 0) {
    (**(code **)(*(int *)param_1[0x20] + 4))(&local_c0);
  }
  else {
    local_bc = *(undefined4 *)(iVar4 + 0x34);
    local_b8 = *(undefined4 *)(iVar4 + 0x38);
    local_c0 = *(undefined4 *)(iVar4 + 0x30);
  }
  FUN_004242f0(local_80);
  local_50 = local_c0;
  local_4c = local_bc;
  local_48 = local_b8;
  (**(code **)(*param_1 + 8))(local_80);
  iVar4 = param_1[0x26];
  if (iVar7 == 2) {
    (**(code **)(*(int *)param_1[0x20] + 8))(auStack_c4,&stack0xffffff24,&uStack_c8);
  }
  else if (iVar7 == 3) {
    unaff_EBX = 0.0;
    uStack_c8 = 0;
  }
  else {
    _DAT_00000000 = 0;
  }
  fVar1 = (float)param_1[0x25] + unaff_EBX;
  FUN_00436bc0(fVar1,uStack_c8);
  fStack_d8 = *(float *)(param_3 + 0x18);
  if (*(float *)(param_3 + 0x18) < 0.003) {
    fStack_d8 = 1.0;
  }
  pfVar6 = (float *)(iVar4 + 0x14);
  if (*(int *)(param_3 + 0x1c) == 0) {
    uVar3 = *(undefined4 *)(param_3 + 0x24);
    uVar5 = *(undefined4 *)(param_3 + 0x28);
    *pfVar6 = *(float *)(param_3 + 0x20);
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    *(undefined4 *)(iVar4 + 0x1c) = uVar5;
  }
  else {
    if (iStack_d0 == 2) {
      (**(code **)(*(int *)param_1[0x20] + 0xc))(&fStack_b4);
    }
    else if (iStack_d0 == 3) {
      fStack_b4 = fVar1 * fVar1 * 0.4;
      fStack_b0 = fStack_b4;
      fStack_ac = fStack_b4;
    }
    else {
      _DAT_00000000 = 0;
    }
    fVar1 = *(float *)(param_3 + 0x24);
    fVar2 = *(float *)(param_3 + 0x28);
    *pfVar6 = fStack_b4 * *(float *)(param_3 + 0x20) * fStack_d8;
    *(float *)(iVar4 + 0x18) = fStack_b0 * fVar1 * fStack_d8;
    *(float *)(iVar4 + 0x1c) = fStack_ac * fVar2 * fStack_d8;
  }
  if (*(float *)(param_3 + 0x30) != 0.0) {
    fVar8 = (float10)FUN_0041f010();
    fVar8 = fVar8 * (float10)*(float *)(param_3 + 0x30);
    iVar7 = 3;
    do {
      if ((float10)*pfVar6 < fVar8) {
        *pfVar6 = (float)fVar8;
      }
      pfVar6 = pfVar6 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(float *)(iVar4 + 0x20) = fStack_d8;
  *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(param_3 + 0x34);
  uVar3 = *(undefined4 *)(param_3 + 0x3c);
  uVar5 = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_3 + 0x38);
  *(undefined4 *)(iVar4 + 0x28) = uVar3;
  *(undefined4 *)(iVar4 + 0x2c) = uVar5;
  FUN_0041fea0(&local_84);
  *(undefined4 *)(iVar4 + 0xb0) = 0;
  *(undefined4 *)(iVar4 + 0xb4) = 0;
  *(undefined4 *)(iVar4 + 0xb8) = 0;
  *(undefined4 *)(iVar4 + 0xc0) = 0;
  *(undefined4 *)(iVar4 + 0xc4) = 0;
  *(undefined4 *)(iVar4 + 200) = 0;
  FUN_00437d90();
  FUN_00437e50(&local_84);
  fStack_a4 = ((*(float *)(unaff_retaddr + 0x100) - *(float *)(unaff_retaddr + 0xf8)) +
              *(float *)(unaff_retaddr + 0x104)) - *(float *)(unaff_retaddr + 0xfc);
  if (fStack_a4 <= 1e-10) {
    fStack_a0 = 1e+10;
  }
  else {
    fStack_a0 = 1.0 / fStack_a4;
  }
  FUN_00437690(&fStack_a4);
  return;
}



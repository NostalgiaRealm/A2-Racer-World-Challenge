
/* ==== FUN_0048cf10 @ 0048cf10 ==== 
 * signature: undefined FUN_0048cf10(void)
 * body: 0048cf10-0048d3f6
 */

undefined4 __thiscall FUN_0048cf10(int param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  float10 fVar12;
  undefined4 *puVar13;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined8 local_b0;
  float local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_98 [4];
  int local_94;
  undefined4 local_90;
  int local_8c;
  int local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_50;
  undefined1 auStack_24 [36];
  
  uVar9 = param_2[0x58];
  local_90 = 0;
  if (uVar9 == 0) {
    return 0;
  }
  cVar6 = FUN_00407a70(&DAT_006671c8);
  uVar9 = uVar9 & -(uint)(cVar6 != '\0');
  if (uVar9 == 0) {
    return 0;
  }
  local_bc = DAT_00666fa8;
  local_b8 = DAT_00666fac;
  fVar1 = *(float *)(param_3 + 0x2c);
  local_b4 = DAT_00666fb0;
  fVar2 = *(float *)(param_3 + 0x38);
  fVar3 = *(float *)(param_3 + 0x44);
  if (((DAT_00666fa8 == fVar1) && (DAT_00666fac == fVar2)) && (DAT_00666fb0 == fVar3)) {
    fVar4 = ABS(fVar2);
    local_b0 = (double)fVar4;
    if (fVar4 <= ABS(fVar1)) {
      if (fVar4 <= ABS(fVar3)) {
        puVar13 = &DAT_00666c68;
      }
      else {
        puVar13 = &DAT_00666fa8;
      }
    }
    else if (ABS(fVar1) <= ABS(fVar3)) {
      puVar13 = &DAT_00666a88;
    }
    else {
      puVar13 = &DAT_00666fa8;
    }
    FUN_0040de90(&local_b0,puVar13);
    local_bc = (float)local_b0;
    local_b8 = local_b0._4_4_;
    local_b4 = local_a8;
  }
  fVar12 = (float10)FUN_00408830();
  if (fVar12 <= (float10)1e-06) {
    local_c8 = 0.0;
    local_c4 = 0.0;
    local_c0 = 0.0;
  }
  else {
    fVar12 = (float10)1.0 / fVar12;
    local_c8 = (float)(fVar12 * (float10)fVar1);
    local_c4 = (float)((float10)fVar2 * fVar12);
    local_c0 = (float)((float10)fVar3 * fVar12);
  }
  FUN_0040e7d0(local_b4 * local_c4 - local_b8 * local_c0,local_c0 * local_bc - local_b4 * local_c8,
               local_b8 * local_c8 - local_c4 * local_bc);
  fVar12 = (float10)FUN_00408830();
  local_b0 = (double)CONCAT44(local_b0._4_4_,(float)fVar12);
  if (fVar12 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(&local_bc,(float)fVar12);
  }
  FUN_0040e7d0(local_b8 * local_c0 - local_b4 * local_c4,local_b4 * local_c8 - local_bc * local_c0,
               local_bc * local_c4 - local_b8 * local_c8);
  fVar12 = (float10)FUN_00408830();
  local_b0 = (double)CONCAT44(local_b0._4_4_,(float)fVar12);
  if (fVar12 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(&local_a4,(float)fVar12);
  }
  uVar5 = local_9c;
  uVar10 = local_a0;
  iVar8 = local_a4;
  local_a8 = local_c0;
  local_b0 = (double)CONCAT44(local_c4,local_c8);
  FUN_0040e7d0(-local_c8,-local_c4,-local_c0);
  local_8c = iVar8;
  local_80 = uVar10;
  local_88 = local_a4;
  local_74 = uVar5;
  local_7c = local_a0;
  local_84 = local_bc;
  local_70 = local_9c;
  local_78 = local_b8;
  local_6c = local_b4;
  FUN_00477f50(*(undefined4 *)(uVar9 + 0x30));
  FUN_0056a480(local_94 + 6);
  FUN_00477f50(local_50);
  cVar6 = FUN_00606410(local_98);
  uVar10 = local_90;
  if (cVar6 == '\0') goto LAB_0048d3cd;
  FUN_004e1fd0(*(undefined4 *)(param_1 + 0x14));
  if (*(char *)(param_1 + 0x1d) == '\0') {
    iVar8 = __ftol();
    param_2[0x67] = iVar8;
  }
  else {
    param_2[0x68] = 1;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x24) == '\0') {
      if ((int *)param_2[6] != (int *)0x0) {
        (**(code **)(*(int *)param_2[6] + 0xa0))(&local_b0,param_2);
        if ((float)local_b0 != 0.0) {
          FUN_004019a0();
        }
      }
      FUN_005b4dd0(0xbfc90fdb);
      FUN_005b4d90(0xbfc90fdb);
      piVar7 = (int *)FUN_005b4ea0(auStack_24,&local_8c);
      piVar11 = param_2 + 0xb;
      iVar8 = 9;
      goto LAB_0048d3b2;
    }
  }
  else {
    if ((int *)param_2[6] != (int *)0x0) {
      (**(code **)(*(int *)param_2[6] + 0xa0))(&local_b0,param_2);
      if ((float)local_b0 != 0.0) {
        FUN_004019a0();
      }
    }
    iVar8 = 9;
    piVar7 = &local_8c;
    piVar11 = param_2 + 0xb;
LAB_0048d3b2:
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar11 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar11 = piVar11 + 1;
    }
  }
  (**(code **)(*param_2 + 0x60))(0xbf800000,1);
  uVar10 = 1;
LAB_0048d3cd:
  FUN_004780a0();
  FUN_0056a510();
  FUN_004780a0();
  return uVar10;
}



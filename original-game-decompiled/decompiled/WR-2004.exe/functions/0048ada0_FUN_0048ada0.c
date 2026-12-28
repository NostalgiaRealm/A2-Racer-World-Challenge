
/* ==== FUN_0048ada0 @ 0048ada0 ==== 
 * signature: undefined FUN_0048ada0(void)
 * body: 0048ada0-0048b262
 */

undefined4 __thiscall FUN_0048ada0(int param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  float10 fVar11;
  undefined4 *puVar12;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  undefined1 local_94 [16];
  undefined4 local_84;
  int local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_50;
  undefined1 auStack_24 [36];
  
  uVar8 = param_2[0x58];
  local_84 = 0;
  if (uVar8 == 0) {
    return 0;
  }
  cVar5 = FUN_004079d0(&DAT_00658b18);
  uVar8 = uVar8 & -(uint)(cVar5 != '\0');
  if (uVar8 == 0) {
    return 0;
  }
  local_a4 = DAT_0065892c;
  local_a0 = DAT_00658930;
  fVar1 = *(float *)(param_3 + 0x2c);
  local_9c = DAT_00658934;
  fVar2 = *(float *)(param_3 + 0x38);
  fVar3 = *(float *)(param_3 + 0x44);
  if (((DAT_0065892c == fVar1) && (DAT_00658930 == fVar2)) && (DAT_00658934 == fVar3)) {
    fVar4 = ABS(fVar2);
    local_b0 = (double)fVar4;
    if (fVar4 <= ABS(fVar1)) {
      if (fVar4 <= ABS(fVar3)) {
        puVar12 = &DAT_00658610;
      }
      else {
        puVar12 = &DAT_0065892c;
      }
    }
    else if (ABS(fVar1) <= ABS(fVar3)) {
      puVar12 = &DAT_00658460;
    }
    else {
      puVar12 = &DAT_0065892c;
    }
    FUN_0040dc90(&local_b0,puVar12);
    local_a4 = (float)local_b0;
    local_a0 = local_b0._4_4_;
    local_9c = local_a8;
  }
  fVar11 = (float10)FUN_00408710();
  if (fVar11 <= (float10)1e-06) {
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
  }
  else {
    fVar11 = (float10)1.0 / fVar11;
    local_bc = (float)((float10)fVar1 * fVar11);
    local_b8 = (float)((float10)fVar2 * fVar11);
    local_b4 = (float)((float10)fVar3 * fVar11);
  }
  FUN_004fa7b0(local_9c * local_b8 - local_a0 * local_b4,local_b4 * local_a4 - local_9c * local_bc,
               local_a0 * local_bc - local_b8 * local_a4);
  fVar11 = (float10)FUN_00408710();
  local_b0 = (double)CONCAT44(local_b0._4_4_,(float)fVar11);
  if (fVar11 <= (float10)1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(&local_a4,(float)fVar11);
  }
  FUN_004fa7b0(local_a0 * local_b4 - local_9c * local_b8,local_9c * local_bc - local_a4 * local_b4,
               local_a4 * local_b8 - local_a0 * local_bc);
  fVar11 = (float10)FUN_00408710();
  local_b0 = (double)CONCAT44(local_b0._4_4_,(float)fVar11);
  if (fVar11 <= (float10)1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(&local_b0,(float)fVar11);
  }
  FUN_004fa7b0(-local_bc,-local_b8,-local_b4);
  local_80 = (int)(float)local_b0;
  local_74 = local_b0._4_4_;
  local_7c = local_bc;
  local_68 = local_a8;
  local_70 = local_b8;
  local_78 = local_a4;
  local_64 = local_b4;
  local_6c = local_a0;
  local_60 = local_9c;
  FUN_00475d20(*(undefined4 *)(uVar8 + 0x30));
  FUN_00564b40(local_98 + 6);
  FUN_00475d20(local_50);
  cVar5 = FUN_005fa1c0(local_94);
  uVar9 = local_84;
  if (cVar5 == '\0') goto LAB_0048b23a;
  FUN_004f72f0(*(undefined4 *)(param_1 + 0x14));
  if (*(char *)(param_1 + 0x1d) == '\0') {
    local_b0 = (double)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_1 + 0x18));
    iVar7 = __ftol();
    param_2[0x67] = iVar7;
  }
  else {
    param_2[0x68] = 1;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x24) == '\0') {
      if ((int *)param_2[6] != (int *)0x0) {
        (**(code **)(*(int *)param_2[6] + 0xa0))(&local_b0,param_2);
        if ((float)local_b0 != 0.0) {
          FUN_00401960();
        }
      }
      FUN_005ad280(0xbfc90fdb);
      FUN_005ad240(0xbfc90fdb);
      piVar6 = (int *)FUN_005ad420(auStack_24,&local_80);
      goto LAB_0048b217;
    }
  }
  else {
    if ((int *)param_2[6] != (int *)0x0) {
      (**(code **)(*(int *)param_2[6] + 0xa0))(&local_b0,param_2);
      if ((float)local_b0 != 0.0) {
        FUN_00401960();
      }
    }
    piVar6 = &local_80;
LAB_0048b217:
    piVar10 = param_2 + 0xb;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar10 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar10 = piVar10 + 1;
    }
  }
  (**(code **)(*param_2 + 0x60))(0xbf800000,1);
  uVar9 = 1;
LAB_0048b23a:
  FUN_00475e70();
  FUN_00564bd0();
  FUN_00475e70();
  return uVar9;
}




/* ==== FUN_004e1840 @ 004e1840 ==== 
 * signature: undefined FUN_004e1840(void)
 * body: 004e1840-004e1b15
 */

void FUN_004e1840(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  puVar3 = param_1;
  uVar5 = FUN_0048bfe0(&param_1,param_1,PTR_s_General_00644ab0,PTR_DAT_00644ab4,
                       PTR_s_No_Type_00644ab8);
  FUN_004780e0(uVar5);
  FUN_004780a0();
  iVar6 = __strcmpi((char *)(local_14 + 6),PTR_s_AnimVehiclePart_00644abc);
  if (iVar6 == 0) {
    FUN_0048bfe0(&param_1,puVar3,PTR_s_AnimVehiclePart_00644abc,PTR_s_Start_00644ad4,&DAT_0063f830);
    fVar11 = (float10)FUN_00477610();
    local_10 = (float)fVar11;
    FUN_004780a0();
    FUN_0048bfe0(&local_c,puVar3,PTR_s_AnimVehiclePart_00644abc,PTR_s_Duration_00644ac8,
                 &DAT_0063f99c);
    fVar11 = (float10)FUN_00477610();
    param_1 = (undefined4 *)(float)fVar11;
    FUN_004780a0();
    if ((float)param_1 == -1.0) {
      FUN_0048bfe0(&param_1,puVar3,PTR_s_AnimVehiclePart_00644abc,&PTR_s_NENT_00646e40_5_00646550,
                   &DAT_0063f830);
      fVar11 = (float10)FUN_00477610();
      local_c = (float)fVar11;
      FUN_004780a0();
      param_1 = (undefined4 *)(local_c - local_10);
    }
    uVar5 = FUN_0048bfe0(&local_c,puVar3,PTR_s_AnimVehiclePart_00644abc,PTR_s_AnimType_00644ac4,
                         PTR_s_Normal_00644adc);
    FUN_004780e0(uVar5);
    FUN_004780a0();
    uVar5 = FUN_0048bfe0(&local_c,puVar3,PTR_s_AnimVehiclePart_00644abc,PTR_s_Group_00644ad0,
                         PTR_s_Default_00644ad8);
    FUN_004780e0(uVar5);
    FUN_004780a0();
    FUN_0048bfe0(&local_c,puVar3,PTR_s_AnimVehiclePart_00644abc,PTR_s_ForceWholeFrames_00644acc,
                 &DAT_0063f830);
    uVar4 = FUN_004776b0();
    local_8 = CONCAT31(local_8._1_3_,uVar4);
    FUN_004780a0();
    FUN_0048bfe0(&local_c,puVar3,PTR_s_AnimVehiclePart_00644abc,PTR_s_Speed_00644ac0,&DAT_0064654c);
    fVar11 = (float10)FUN_00477610();
    local_4 = (float)fVar11;
    FUN_004780a0();
    puVar15 = local_1c;
    puVar14 = local_18;
    fVar12 = local_4;
    fVar13 = local_10;
    puVar8 = param_1;
    uVar5 = local_8;
    uVar7 = FUN_0048b9d0(&param_1,puVar3,local_4,local_10,param_1,puVar14,puVar15,local_8);
    FUN_004e1b20(uVar7,fVar12,fVar13,puVar8,puVar14,puVar15,uVar5);
    FUN_004780a0();
  }
  else {
    uVar10 = 0;
    if (puVar3[0x3c] != 0) {
      do {
        piVar1 = *(int **)(puVar3[0x3a] + uVar10 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar8 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar8 != (undefined4 *)0x0;
              puVar8 = (undefined4 *)puVar8[1]) {
            if (puVar8 == &DAT_00666f00) {
              bVar2 = 1;
              goto LAB_004e1ab8;
            }
          }
          bVar2 = 0;
LAB_004e1ab8:
          uVar9 = -(uint)bVar2 & (uint)piVar1;
          if (uVar9 != 0) {
            *(int *)(uVar9 + 4) = *(int *)(uVar9 + 4) + 1;
            FUN_004e1840(uVar9);
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar3[0x3c]);
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}



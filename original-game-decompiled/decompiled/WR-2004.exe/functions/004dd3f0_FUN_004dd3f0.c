
/* ==== FUN_004dd3f0 @ 004dd3f0 ==== 
 * signature: undefined FUN_004dd3f0(void)
 * body: 004dd3f0-004dd6c5
 */

void FUN_004dd3f0(undefined4 *param_1)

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
  
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  puVar3 = param_1;
  uVar5 = FUN_00489d70(&param_1,param_1,PTR_s_General_00636708,PTR_DAT_0063670c,
                       PTR_s_No_Type_00636710);
  FUN_00475eb0(uVar5);
  FUN_00475e70();
  iVar6 = __strcmpi((char *)(local_14 + 6),PTR_s_AnimVehiclePart_00636714);
  if (iVar6 == 0) {
    FUN_00489d70(&param_1,puVar3,PTR_s_AnimVehiclePart_00636714,PTR_s_Start_0063672c,&DAT_0063158c);
    fVar11 = (float10)FUN_00475470();
    local_10 = (float)fVar11;
    FUN_00475e70();
    FUN_00489d70(&local_c,puVar3,PTR_s_AnimVehiclePart_00636714,PTR_s_Duration_00636720,
                 &DAT_006316f4);
    fVar11 = (float10)FUN_00475470();
    param_1 = (undefined4 *)(float)fVar11;
    FUN_00475e70();
    if ((float)param_1 == -1.0) {
      FUN_00489d70(&param_1,puVar3,PTR_s_AnimVehiclePart_00636714,&DAT_00638120,&DAT_0063158c);
      fVar11 = (float10)FUN_00475470();
      local_c = (float)fVar11;
      FUN_00475e70();
      param_1 = (undefined4 *)(local_c - local_10);
    }
    uVar5 = FUN_00489d70(&local_c,puVar3,PTR_s_AnimVehiclePart_00636714,PTR_s_AnimType_0063671c,
                         PTR_s_Normal_00636734);
    FUN_00475eb0(uVar5);
    FUN_00475e70();
    uVar5 = FUN_00489d70(&local_c,puVar3,PTR_s_AnimVehiclePart_00636714,PTR_s_Group_00636728,
                         PTR_s_Default_00636730);
    FUN_00475eb0(uVar5);
    FUN_00475e70();
    FUN_00489d70(&local_c,puVar3,PTR_s_AnimVehiclePart_00636714,PTR_s_ForceWholeFrames_00636724,
                 &DAT_0063158c);
    uVar4 = FUN_00475510();
    local_8 = CONCAT31(local_8._1_3_,uVar4);
    FUN_00475e70();
    FUN_00489d70(&local_c,puVar3,PTR_s_AnimVehiclePart_00636714,PTR_s_Speed_00636718,&DAT_0063811c);
    fVar11 = (float10)FUN_00475470();
    local_4 = (float)fVar11;
    FUN_00475e70();
    puVar15 = local_1c;
    puVar14 = local_18;
    fVar12 = local_4;
    fVar13 = local_10;
    puVar8 = param_1;
    uVar5 = local_8;
    uVar7 = FUN_00489760(&param_1,puVar3,local_4,local_10,param_1,puVar14,puVar15,local_8);
    FUN_004dd6d0(uVar7,fVar12,fVar13,puVar8,puVar14,puVar15,uVar5);
    FUN_00475e70();
  }
  else {
    uVar10 = 0;
    if (puVar3[0x3c] != 0) {
      do {
        piVar1 = *(int **)(puVar3[0x3a] + uVar10 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar8 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar8 != (undefined4 *)0x0;
              puVar8 = (undefined4 *)puVar8[1]) {
            if (puVar8 == &DAT_00658890) {
              bVar2 = 1;
              goto LAB_004dd668;
            }
          }
          bVar2 = 0;
LAB_004dd668:
          uVar9 = -(uint)bVar2 & (uint)piVar1;
          if (uVar9 != 0) {
            *(int *)(uVar9 + 4) = *(int *)(uVar9 + 4) + 1;
            FUN_004dd3f0(uVar9);
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar3[0x3c]);
    }
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}



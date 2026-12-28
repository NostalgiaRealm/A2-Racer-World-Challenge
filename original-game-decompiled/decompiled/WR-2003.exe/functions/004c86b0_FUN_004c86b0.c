
/* ==== FUN_004c86b0 @ 004c86b0 ==== 
 * signature: undefined FUN_004c86b0(void)
 * body: 004c86b0-004c8a07
 */

void __fastcall FUN_004c86b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 4) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xd8) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xd4) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xd5) != '\0') {
    return;
  }
  fVar11 = (float10)FUN_00490710();
  fVar11 = fVar11 + (float10)*(float *)(param_1 + 0xf0);
  *(float *)(param_1 + 0xf0) = (float)fVar11;
  if (fVar11 < (float10)*(float *)(param_1 + 0x30)) {
    return;
  }
  iVar7 = __ftol();
  *(float *)(param_1 + 0xf0) =
       (float)(extraout_ST0 - (float10)iVar7 * (float10)*(float *)(param_1 + 0x30));
  if (*(int *)(param_1 + 8) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 8) + 8);
  }
  iVar8 = FUN_00490840();
  if (iVar8 == 0) {
    return;
  }
  iVar9 = FUN_00490850();
  if (iVar9 == 0) {
    return;
  }
  iVar8 = *(int *)(iVar8 + 0x34);
  iVar9 = *(int *)(iVar9 + 0x34);
  if (iVar7 != iVar8) {
    if (iVar7 != iVar9) {
      return;
    }
    iVar7 = FUN_005587e1(iVar8,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CVehicle::RTTI_Type_Descriptor,0);
    iVar9 = iVar8;
    if (iVar7 != 0) {
      return;
    }
  }
  iVar7 = 0;
  iVar8 = FUN_005587e1(iVar9,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CRaceGameObjectEntity::RTTI_Type_Descriptor,0);
  if (iVar8 == 0) {
    sVar3 = *(short *)(param_1 + 0x18);
  }
  else {
    iVar8 = *(int *)(iVar8 + 0x90) + 1;
    if ((-1 < iVar8) && (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x18))) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4);
      goto LAB_004c87e2;
    }
    sVar3 = *(short *)(param_1 + 0x18);
  }
  if (sVar3 != 0) {
    iVar7 = **(int **)(param_1 + 0x14);
  }
LAB_004c87e2:
  FUN_00490790(&local_18);
  FUN_00490800(&local_c);
  puVar4 = *(undefined4 **)(param_1 + 0xec);
  fVar6 = SQRT(local_18 * local_18 + local_14 * local_14 + local_10 * local_10);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0xec);
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
      (**(code **)*puVar5)(1);
    }
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  if (*(float *)(param_1 + 0x28) <
      ABS((local_c * local_18 + local_14 * local_8 + local_10 * local_4) / fVar6)) {
    iVar8 = *(int *)(param_1 + 0xc) + -1;
    if (-1 < iVar8) {
      pfVar10 = (float *)(*(int *)(param_1 + 0x2c) + iVar8 * 4);
      do {
        if (*pfVar10 <= fVar6) {
          piVar1 = (int *)(*(int *)(iVar7 + 4) + iVar8 * 4);
          iVar7 = *piVar1;
          if (iVar7 != 0) {
            piVar2 = (int *)(iVar7 + 4);
            *piVar2 = *piVar2 + 1;
          }
          puVar5 = *(undefined4 **)(param_1 + 0xec);
          if (puVar5 != (undefined4 *)0x0) {
            piVar2 = puVar5 + 1;
            *piVar2 = *piVar2 + -1;
            if ((*piVar2 == 0) && (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
              (**(code **)*puVar5)(1);
            }
          }
          *(int *)(param_1 + 0xec) = *piVar1;
          break;
        }
        iVar8 = iVar8 + -1;
        pfVar10 = pfVar10 + -1;
      } while (-1 < iVar8);
    }
  }
  else {
    if (*(int *)(iVar7 + 8) != 0) {
      piVar1 = (int *)(*(int *)(iVar7 + 8) + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar5 = *(undefined4 **)(param_1 + 0xec);
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
        (**(code **)*puVar5)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar7 + 8);
  }
  if (*(int *)(param_1 + 0xec) == 0) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar5 = *(undefined4 **)(param_1 + 0xec);
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
        (**(code **)*puVar5)(1);
      }
    }
    *(undefined4 **)(param_1 + 0xec) = puVar4;
  }
  else {
    if (puVar4 == (undefined4 *)0x0) {
      if ((*(char *)(param_1 + 0xe8) == '\0') && (DAT_00644aa4 <= DAT_00665924)) {
        puVar4 = *(undefined4 **)(param_1 + 0xec);
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
            (**(code **)*puVar4)(1);
          }
        }
        *(undefined4 *)(param_1 + 0xec) = 0;
        return;
      }
      DAT_00665924 = DAT_00665924 + 1;
    }
    else {
      FUN_004b1b70();
    }
    FUN_004b1d20(param_1 + 0xf4);
    FUN_004b1940(0);
  }
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
      return;
    }
  }
  return;
}



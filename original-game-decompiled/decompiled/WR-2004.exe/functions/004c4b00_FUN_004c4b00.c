
/* ==== FUN_004c4b00 @ 004c4b00 ==== 
 * signature: undefined FUN_004c4b00(void)
 * body: 004c4b00-004c4e2f
 */

void __fastcall FUN_004c4b00(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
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
  
  if ((((*(char *)(param_1 + 4) != '\0') && (*(char *)(param_1 + 0xd8) != '\0')) &&
      (*(char *)(param_1 + 0xd4) != '\0')) && (*(char *)(param_1 + 0xd5) == '\0')) {
    fVar11 = (float10)FUN_0048e420();
    fVar11 = fVar11 + (float10)*(float *)(param_1 + 0xf0);
    *(float *)(param_1 + 0xf0) = (float)fVar11;
    if ((float10)*(float *)(param_1 + 0x30) <= fVar11) {
      iVar7 = __ftol();
      *(float *)(param_1 + 0xf0) =
           (float)(extraout_ST0 - (float10)iVar7 * (float10)*(float *)(param_1 + 0x30));
      if (*(int *)(param_1 + 8) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(*(int *)(param_1 + 8) + 8);
      }
      iVar8 = FUN_0048e550();
      if ((iVar8 != 0) && (iVar9 = FUN_0048e560(), iVar9 != 0)) {
        iVar8 = *(int *)(iVar8 + 0x34);
        iVar9 = *(int *)(iVar9 + 0x34);
        if ((iVar7 == iVar8) ||
           ((iVar7 == iVar9 &&
            (iVar7 = FUN_00552c91(iVar8,0,&CDaviGameObject::RTTI_Type_Descriptor,
                                  &CVehicle::RTTI_Type_Descriptor,0), iVar9 = iVar8, iVar7 == 0))))
        {
          iVar7 = 0;
          iVar8 = FUN_00552c91(iVar9,0,&CDaviGameObject::RTTI_Type_Descriptor,
                               &CRaceGameObjectEntity::RTTI_Type_Descriptor,0);
          if ((iVar8 == 0) ||
             ((iVar8 = *(int *)(iVar8 + 0x90) + 1, iVar8 < 0 ||
              ((int)(uint)*(ushort *)(param_1 + 0x18) <= iVar8)))) {
            if (*(short *)(param_1 + 0x18) != 0) {
              iVar7 = **(int **)(param_1 + 0x14);
            }
          }
          else {
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4);
          }
          FUN_0048e4a0(&local_18);
          FUN_0048e510(&local_c);
          puVar3 = *(undefined4 **)(param_1 + 0xec);
          fVar5 = SQRT(local_18 * local_18 + local_10 * local_10 + local_14 * local_14);
          fVar6 = ABS((local_c * local_18 + local_14 * local_8 + local_10 * local_4) / fVar5);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = puVar3[1] + 1;
          }
          puVar4 = *(undefined4 **)(param_1 + 0xec);
          if (puVar4 != (undefined4 *)0x0) {
            piVar1 = puVar4 + 1;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              puVar4[1] = 0xffffffff;
              (**(code **)*puVar4)(1);
            }
          }
          *(undefined4 *)(param_1 + 0xec) = 0;
          if (fVar6 < *(float *)(param_1 + 0x28) == (fVar6 == *(float *)(param_1 + 0x28))) {
            iVar8 = *(int *)(param_1 + 0xc) + -1;
            if (-1 < iVar8) {
              pfVar10 = (float *)(*(int *)(param_1 + 0x2c) + iVar8 * 4);
              do {
                if (*pfVar10 <= fVar5) {
                  piVar1 = (int *)(*(int *)(iVar7 + 4) + iVar8 * 4);
                  iVar7 = *piVar1;
                  if (iVar7 != 0) {
                    piVar2 = (int *)(iVar7 + 4);
                    *piVar2 = *piVar2 + 1;
                  }
                  puVar4 = *(undefined4 **)(param_1 + 0xec);
                  if (puVar4 != (undefined4 *)0x0) {
                    piVar2 = puVar4 + 1;
                    *piVar2 = *piVar2 + -1;
                    if (*piVar2 == 0) {
                      puVar4[1] = 0xffffffff;
                      (**(code **)*puVar4)(1);
                    }
                  }
                  iVar7 = *piVar1;
                  goto LAB_004c4d47;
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
            puVar4 = *(undefined4 **)(param_1 + 0xec);
            if (puVar4 != (undefined4 *)0x0) {
              piVar1 = puVar4 + 1;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                puVar4[1] = 0xffffffff;
                (**(code **)*puVar4)(1);
              }
            }
            iVar7 = *(int *)(iVar7 + 8);
LAB_004c4d47:
            *(int *)(param_1 + 0xec) = iVar7;
          }
          if (*(int *)(param_1 + 0xec) == 0) {
            if (puVar3 != (undefined4 *)0x0) {
              puVar3[1] = puVar3[1] + 1;
            }
            puVar4 = *(undefined4 **)(param_1 + 0xec);
            if (puVar4 != (undefined4 *)0x0) {
              piVar1 = puVar4 + 1;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                puVar4[1] = 0xffffffff;
                (**(code **)*puVar4)(1);
              }
            }
            *(undefined4 **)(param_1 + 0xec) = puVar3;
          }
          else {
            if (puVar3 == (undefined4 *)0x0) {
              if ((*(char *)(param_1 + 0xe8) == '\0') && (DAT_006366fc <= DAT_006573b4)) {
                puVar3 = *(undefined4 **)(param_1 + 0xec);
                if (puVar3 != (undefined4 *)0x0) {
                  piVar1 = puVar3 + 1;
                  *piVar1 = *piVar1 + -1;
                  if (*piVar1 == 0) {
                    puVar3[1] = 0xffffffff;
                    (**(code **)*puVar3)(1);
                  }
                }
                *(undefined4 *)(param_1 + 0xec) = 0;
                return;
              }
              DAT_006573b4 = DAT_006573b4 + 1;
            }
            else {
              FUN_004aefc0();
            }
            FUN_004af140(param_1 + 0xf4);
            FUN_004aedb0(0);
          }
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              puVar3[1] = 0xffffffff;
              (**(code **)*puVar3)(1);
              return;
            }
          }
        }
      }
    }
  }
  return;
}



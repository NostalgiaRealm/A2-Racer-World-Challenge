
/* ==== FUN_004b9fa0 @ 004b9fa0 ==== 
 * signature: undefined FUN_004b9fa0(void)
 * body: 004b9fa0-004ba433
 */

void __thiscall FUN_004b9fa0(int param_1,int param_2,uint param_3,float param_4)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  uint local_24;
  int local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  uVar11 = param_3;
  uVar8 = FUN_004b9a30(param_2 + 0x84,*(undefined4 *)(param_3 + 8));
  *(undefined4 *)(param_1 + 0x8c) = uVar8;
  *(undefined4 *)(uVar11 + 8) = uVar8;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x134);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x138);
  uVar8 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x13c);
  local_24 = (uint)*(ushort *)(param_1 + 0xc);
  param_3 = 5;
  puVar9 = &param_3;
  if (*(ushort *)(param_1 + 0xc) < 6) {
    puVar9 = &local_24;
  }
  uVar11 = *puVar9;
  iVar15 = 0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0;
  if (0 < (int)uVar11) {
    do {
      iVar10 = FUN_004ba470(uVar8,iVar15);
      FUN_004ba440(*(int *)(*(int *)(param_1 + 8) + iVar10 * 4) + 0x48);
      iVar15 = iVar15 + 1;
    } while (iVar15 < (int)uVar11);
  }
  FUN_004095d0();
  *(float *)(param_1 + 0x7c) = local_1c;
  *(float *)(param_1 + 0x80) = local_18;
  *(undefined4 *)(param_1 + 0x84) = local_14;
  local_8 = SQRT(local_1c * local_1c + local_18 * local_18);
  if (local_8 <= 1e-06) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
  }
  else {
    local_8 = 1.0 / local_8;
    local_10 = local_1c * local_8;
    local_c = local_18 * local_8;
    local_8 = local_8 * 0.0;
  }
  local_1c = *(float *)(param_1 + 0x70);
  local_18 = *(float *)(param_1 + 0x74);
  local_14 = 0;
  fVar16 = (float10)FUN_00408710();
  if (fVar16 <= (float10)1e-06) {
    fVar5 = 0.0;
    fVar6 = 0.0;
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)((float10)1.0 / fVar16);
    fVar5 = local_1c * fVar2;
    fVar6 = local_18 * fVar2;
    fVar2 = fVar2 * 0.0;
  }
  fVar2 = fVar2 * local_8 + fVar5 * local_10 + local_c * fVar6;
  *(float *)(param_1 + 0x88) = fVar2;
  if (1.0 < fVar2) {
    *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0x88) < -1.0) {
    *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  }
  iVar15 = *(int *)(param_1 + 0x8c);
  iVar10 = *(int *)(*(int *)(param_1 + 8) + iVar15 * 4);
  uVar11 = *(uint *)(iVar10 + 0x38);
  param_3 = *(uint *)(iVar10 + 0x3c);
  local_24 = uVar11;
  if (0.0 < *(float *)(param_1 + 0x88)) {
    param_3 = __ftol();
  }
  if (*(float *)(param_1 + 0x88) < 0.0) {
    uVar11 = __ftol();
  }
  iVar10 = iVar15 - param_3;
  param_3 = (uint)*(ushort *)(param_1 + 0xc);
  iVar15 = uVar11 + iVar15;
  *(int *)(param_1 + 0x90) = iVar10;
  *(int *)(param_1 + 0x94) = iVar15;
  local_20 = iVar15;
  local_24 = __ftol();
  if (iVar10 <= iVar15) {
    do {
      iVar14 = (int)(local_24 + iVar10) % (int)(uint)*(ushort *)(param_1 + 0xc);
      if (0.99 <= *(float *)(param_2 + 0x250)) {
        iVar14 = *(int *)(*(int *)(param_1 + 8) + iVar14 * 4);
        if (*(char *)(iVar14 + 0x1c) != '\0') {
          *(undefined1 *)(iVar14 + 0x1c) = 0;
          *(undefined1 *)(iVar14 + 0x1d) = 1;
          if (*(char *)(iVar14 + 0x1c) != '\0') goto LAB_004ba31e;
        }
        if (param_4 != -1.0) {
          *(float *)(iVar14 + 0x18) = param_4;
        }
      }
      else {
        iVar15 = *(int *)(*(int *)(param_1 + 8) + iVar14 * 4);
        local_10 = *(float *)(iVar15 + 8);
        local_c = *(float *)(iVar15 + 0xc);
        local_8 = *(float *)(iVar15 + 0x10);
        param_3 = param_3 & 0xffffff00;
        local_4 = 0x447a0000;
        cVar7 = FUN_0048a460(param_2,&local_10);
        if (cVar7 != '\0') {
          param_3 = CONCAT31(param_3._1_3_,1);
        }
        FUN_004b8b60(param_3,param_4);
        iVar15 = local_20;
      }
LAB_004ba31e:
      iVar10 = iVar10 + 1;
    } while (iVar10 <= iVar15);
  }
  iVar15 = 0;
  param_2 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x10) + 8 + iVar15);
      piVar13 = (int *)(*(int *)(param_1 + 0x10) + iVar15);
      iVar10 = 0;
      if (uVar11 != 0) {
        piVar12 = (int *)piVar13[1];
        do {
          if ((*piVar12 <= *(int *)(param_1 + 0x8c)) && (*(int *)(param_1 + 0x8c) <= piVar12[1])) {
            pbVar1 = (byte *)(*piVar13 + 0x14);
            *pbVar1 = *pbVar1 & 0xfe;
            break;
          }
          iVar10 = iVar10 + 1;
          piVar12 = piVar12 + 2;
        } while (iVar10 < (int)uVar11);
      }
      param_2 = param_2 + 1;
      iVar15 = iVar15 + 0xc;
    } while (param_2 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  param_2 = 0;
  if (*(short *)(param_1 + 0x38) != 0) {
    do {
      iVar15 = *(int *)(*(int *)(param_1 + 0x34) + param_2 * 4);
      iVar10 = 0;
      if (*(ushort *)(iVar15 + 0xc) != 0) {
        piVar13 = *(int **)(iVar15 + 8);
LAB_004ba3b0:
        if ((*(int *)(param_1 + 0x8c) < *piVar13) || (piVar13[1] < *(int *)(param_1 + 0x8c)))
        goto LAB_004ba3b9;
        iVar10 = 0;
        do {
          iVar3 = *(int *)(*(int *)(iVar15 + 8) + 4 + iVar10 * 8);
          for (iVar14 = *(int *)(*(int *)(iVar15 + 8) + iVar10 * 8); iVar14 <= iVar3;
              iVar14 = iVar14 + 1) {
            iVar4 = *(int *)(*(int *)(param_1 + 8) + iVar14 * 4);
            if (*(char *)(iVar4 + 0x1c) == '\0') {
LAB_004ba3ef:
              if (param_4 != -1.0) {
                *(float *)(iVar4 + 0x18) = param_4;
              }
            }
            else {
              *(undefined1 *)(iVar4 + 0x1c) = 0;
              *(undefined1 *)(iVar4 + 0x1d) = 1;
              if (*(char *)(iVar4 + 0x1c) == '\0') goto LAB_004ba3ef;
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)*(ushort *)(iVar15 + 0xc));
      }
LAB_004ba419:
      param_2 = param_2 + 1;
    } while (param_2 < (int)(uint)*(ushort *)(param_1 + 0x38));
  }
  return;
LAB_004ba3b9:
  iVar10 = iVar10 + 1;
  piVar13 = piVar13 + 2;
  if ((int)(uint)*(ushort *)(iVar15 + 0xc) <= iVar10) goto LAB_004ba419;
  goto LAB_004ba3b0;
}



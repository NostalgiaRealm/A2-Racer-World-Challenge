
/* ==== FUN_0040b420 @ 0040b420 ==== 
 * signature: undefined FUN_0040b420(void)
 * body: 0040b420-0040b8bf
 */

int __thiscall FUN_0040b420(int param_1,float param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  
  iVar8 = (int)param_2;
  bVar5 = false;
  iVar9 = *(int *)(*(int *)((int)param_2 + 0xc) + 0x48);
  if (*(int *)(param_1 + 0x28) == iVar9) goto LAB_0040b560;
  *(int *)(param_1 + 0x28) = iVar9;
  pfVar13 = (float *)((int)param_2 + 4);
  param_2 = 0.0;
  *(float *)(param_1 + 0x24) = *pfVar13 + *(float *)(param_1 + 0x24);
  iVar6 = FUN_00552c91(*(undefined4 *)(iVar8 + 0xc),0,&CDaviGameLevel::RTTI_Type_Descriptor,
                       &CAppLevel::RTTI_Type_Descriptor,0);
  iVar14 = 0;
  iVar9 = *(int *)(*(int *)(iVar6 + 0x60) + 0x14);
  if (*(short *)(iVar6 + 0x7c) == 0) {
LAB_0040b510:
    fVar3 = 3.0;
  }
  else {
    do {
      iVar7 = *(int *)(*(int *)(iVar6 + 0x78) + iVar14 * 4);
      if ((((iVar7 != 0) && (*(int *)(iVar7 + 8) != 0)) &&
          (iVar7 = FUN_00552c91(*(undefined4 *)(*(int *)(*(int *)(iVar7 + 8) + 0xa0) + 8),0,
                                &CVehicle::RTTI_Type_Descriptor,
                                &CAppPlayerVehicle::RTTI_Type_Descriptor,0), iVar7 != 0)) &&
         (fVar3 = (float)*(int *)(iVar7 + 0x360) /
                  (float)(int)((uint)*(ushort *)(iVar9 + 0xc) * *(int *)(iVar7 + 0x33c)),
         param_2 < fVar3)) {
        param_2 = fVar3;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)(uint)*(ushort *)(iVar6 + 0x7c));
    if (param_2 < 0.0 != (param_2 == 0.0)) goto LAB_0040b510;
    if (param_2 < 1.0) {
      fVar3 = 3.0 - (param_2 + param_2);
    }
    else {
      fVar3 = 1.0;
    }
  }
  if (fVar3 * *(float *)(param_1 + 0x20) < *(float *)(param_1 + 0x24)) {
    bVar5 = true;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
LAB_0040b560:
  local_20 = 0x3f800000;
  local_24 = 0;
  iVar9 = *(int *)(param_4 + 8);
  if ((*(float *)(iVar9 + 0x178) - *(float *)(iVar9 + 0x17c) < 0.33) ||
     (*(float *)(iVar9 + 0x250) < 0.6)) {
    local_20 = 0x40400000;
    local_24 = 1;
  }
  thunk_FUN_00480530();
  iVar9 = param_3;
  if (param_3 == 0) {
    iVar8 = FUN_00552c91(*(undefined4 *)(iVar8 + 0xc),0,&CDaviGameLevel::RTTI_Type_Descriptor,
                         &CAppLevel::RTTI_Type_Descriptor,0);
    local_1c = 0;
    iVar9 = iVar8;
    if (*(short *)(iVar8 + 0x7c) != 0) {
      do {
        iVar6 = *(int *)(*(int *)(iVar8 + 0x78) + local_1c * 4);
        iVar9 = *(int *)(iVar8 + 0x78) + local_1c * 4;
        if ((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) {
          iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 8) + 0xa0) + 8);
          iVar9 = FUN_00552c91(iVar6,0,&CVehicle::RTTI_Type_Descriptor,
                               &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
          if ((iVar9 != 0) && (*(int *)(param_1 + 0x2c) != iVar9)) {
            uVar2 = *(uint *)(iVar9 + 0x2fc);
            iVar14 = uVar2 + 1;
            if ((0 < iVar14) && (iVar14 < 0xb)) {
              if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
                iVar9 = 0;
              }
              else {
                iVar9 = *(int *)(iVar6 + 0x6c);
              }
              FUN_00475d20(s_MarkerPosition_0062c410);
              if (bVar5) {
                FUN_00475330(&param_3,s_marker_nr_d_status_nif_0062c3f8,iVar14);
                iVar6 = 0;
                if (*(ushort *)(param_1 + 0x18) != 0) {
                  piVar12 = *(int **)(param_1 + 0x14);
                  do {
                    if (*(int *)(*piVar12 + 0x18) == iVar9) {
                      iVar6 = (*(int **)(param_1 + 0x14))[iVar6];
                      if (iVar6 != 0) {
                        uVar10 = FUN_0040d1c0(&param_3);
                        FUN_0041b330(uVar10);
                        FUN_00475e70();
                        goto LAB_0040b762;
                      }
                      break;
                    }
                    iVar6 = iVar6 + 1;
                    piVar12 = piVar12 + 1;
                  } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x18));
                }
                iVar6 = FUN_0040d320(iVar9,&param_3);
                FUN_00475e70();
LAB_0040b762:
                if ((iVar6 != 0) && (iVar9 = *(int *)(iVar6 + 8), iVar9 != 0)) {
                  iVar14 = 0;
                  if (*(short *)(iVar9 + 0xc) != 0) {
                    iVar7 = 0;
                    do {
                      iVar11 = *(int *)(iVar9 + 8) + iVar7;
                      sVar1 = *(short *)(iVar11 + 4);
                      if ((-1 < sVar1) && (sVar1 < 10)) {
                        *(undefined1 *)(iVar11 + 6) = 0;
                      }
                      iVar14 = iVar14 + 1;
                      iVar7 = iVar7 + 0x20;
                    } while (iVar14 < (int)(uint)*(ushort *)(iVar9 + 0xc));
                  }
                  if (((int)uVar2 < 0) || (9 < uVar2)) {
                    pfVar13 = (float *)&DAT_006588e0;
                  }
                  else {
                    pfVar13 = (float *)(&DAT_00654cd0 + uVar2 * 4);
                  }
                  iVar9 = *(int *)(iVar6 + 8);
                  if ((((*pfVar13 != *(float *)(iVar9 + 0x18)) ||
                       (pfVar13[1] != *(float *)(iVar9 + 0x1c))) ||
                      (pfVar13[2] != *(float *)(iVar9 + 0x20))) ||
                     (pfVar13[3] != *(float *)(iVar9 + 0x24))) {
                    *(float *)(iVar9 + 0x18) = *pfVar13;
                    *(float *)(iVar9 + 0x1c) = pfVar13[1];
                    *(float *)(iVar9 + 0x20) = pfVar13[2];
                    *(float *)(iVar9 + 0x24) = pfVar13[3];
                    iVar6 = *(int *)(iVar9 + 0x14);
                    if (iVar6 != 0) {
                      fVar3 = *(float *)(iVar9 + 0x18);
                      uVar10 = *(undefined4 *)(iVar9 + 0x1c);
                      uVar4 = *(undefined4 *)(iVar9 + 0x20);
                      *(float *)(iVar6 + 0x40) = fVar3;
                      *(undefined4 *)(iVar6 + 0x44) = uVar10;
                      *(undefined4 *)(iVar6 + 0x48) = uVar4;
                      *(int *)(iVar6 + 0x54) = *(int *)(iVar6 + 0x54) + 1;
                      iVar6 = *(int *)(iVar9 + 0x14);
                      *(float *)(iVar6 + 0x1c) = fVar3;
                      *(undefined4 *)(iVar6 + 0x20) = uVar10;
                      *(undefined4 *)(iVar6 + 0x24) = uVar4;
                      *(int *)(iVar6 + 0x54) = *(int *)(iVar6 + 0x54) + 1;
                      iVar9 = *(int *)(iVar9 + 0x14);
                      *(float *)(iVar9 + 0x28) = fVar3;
                      *(undefined4 *)(iVar9 + 0x2c) = uVar10;
                      *(int *)(iVar9 + 0x54) = *(int *)(iVar9 + 0x54) + 1;
                      *(undefined4 *)(iVar9 + 0x30) = uVar4;
                    }
                  }
                  FUN_0040cb10(*(undefined4 *)(param_4 + 8),local_20,local_24);
                }
              }
              else {
                iVar6 = 0;
                if (*(ushort *)(param_1 + 0x18) != 0) {
                  piVar12 = *(int **)(param_1 + 0x14);
                  do {
                    if (*(int *)(*piVar12 + 0x18) == iVar9) {
                      iVar6 = (*(int **)(param_1 + 0x14))[iVar6];
                      goto LAB_0040b762;
                    }
                    iVar6 = iVar6 + 1;
                    piVar12 = piVar12 + 1;
                  } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x18));
                }
              }
              iVar9 = FUN_00475e70();
            }
          }
        }
        local_1c = local_1c + 1;
      } while (local_1c < (int)(uint)*(ushort *)(iVar8 + 0x7c));
    }
  }
  return iVar9;
}



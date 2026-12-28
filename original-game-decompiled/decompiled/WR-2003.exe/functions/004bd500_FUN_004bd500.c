
/* ==== FUN_004bd500 @ 004bd500 ==== 
 * signature: undefined FUN_004bd500(void)
 * body: 004bd500-004bd98b
 */

void __thiscall FUN_004bd500(int param_1,int param_2,uint param_3,float param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  float10 fVar13;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  uVar8 = param_3;
  uVar5 = FUN_004bcfe0(param_2 + 0x84,*(undefined4 *)(param_3 + 8));
  *(undefined4 *)(param_1 + 0x8c) = uVar5;
  *(undefined4 *)(uVar8 + 8) = uVar5;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x134);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x138);
  uVar5 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x13c);
  param_3 = 5;
  local_2c = (uint)*(ushort *)(param_1 + 0xc);
  puVar6 = &param_3;
  if (*(ushort *)(param_1 + 0xc) < 6) {
    puVar6 = &local_2c;
  }
  uVar8 = *puVar6;
  iVar12 = 0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0;
  if (0 < (int)uVar8) {
    do {
      iVar7 = FUN_004bd9c0(uVar5,iVar12);
      FUN_004bd990(*(int *)(*(int *)(param_1 + 8) + iVar7 * 4) + 0x48);
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)uVar8);
  }
  FUN_00409710();
  *(float *)(param_1 + 0x7c) = local_1c;
  *(float *)(param_1 + 0x80) = local_18;
  *(undefined4 *)(param_1 + 0x84) = local_14;
  local_c = SQRT(local_1c * local_1c + local_18 * local_18);
  if (local_c <= 1e-06) {
    local_10 = 0.0;
    local_c = 0.0;
  }
  else {
    local_c = 1.0 / local_c;
    local_10 = local_1c * local_c;
    local_c = local_18 * local_c;
  }
  local_28 = *(float *)(param_1 + 0x70);
  local_24 = *(float *)(param_1 + 0x74);
  local_8 = 0.0;
  local_20 = 0.0;
  fVar13 = (float10)FUN_00408830();
  if (fVar13 <= (float10)1e-06) {
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
  }
  else {
    fVar13 = (float10)1.0 / fVar13;
    local_28 = (float)((float10)local_28 * fVar13);
    local_24 = (float)((float10)local_24 * fVar13);
    local_20 = (float)(fVar13 * (float10)local_20);
  }
  fVar3 = local_20 * local_8 + local_28 * local_10 + local_c * local_24;
  *(float *)(param_1 + 0x88) = fVar3;
  if (1.0 < fVar3) {
    *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0x88) < -1.0) {
    *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  }
  iVar12 = *(int *)(param_1 + 0x8c);
  iVar7 = *(int *)(*(int *)(param_1 + 8) + iVar12 * 4);
  uVar8 = *(uint *)(iVar7 + 0x38);
  param_3 = *(uint *)(iVar7 + 0x3c);
  local_2c = uVar8;
  if (0.0 < *(float *)(param_1 + 0x88)) {
    param_3 = __ftol();
  }
  if (*(float *)(param_1 + 0x88) < 0.0) {
    uVar8 = __ftol();
  }
  iVar7 = iVar12 - param_3;
  *(int *)(param_1 + 0x90) = iVar7;
  *(uint *)(param_1 + 0x94) = uVar8 + iVar12;
  param_3 = (uint)*(ushort *)(param_1 + 0xc);
  local_2c = __ftol();
  do {
    if ((int)(uVar8 + iVar12) < iVar7) {
      iVar12 = 0;
      param_2 = 0;
      if (*(short *)(param_1 + 0x14) != 0) {
        do {
          piVar11 = (int *)(*(int *)(param_1 + 0x10) + iVar12);
          iVar7 = 0;
          if (*(ushort *)(piVar11 + 2) != 0) {
            piVar10 = (int *)piVar11[1];
            do {
              if ((*piVar10 <= *(int *)(param_1 + 0x8c)) && (*(int *)(param_1 + 0x8c) <= piVar10[1])
                 ) {
                *(ushort *)(*piVar11 + 0x14) = *(ushort *)(*piVar11 + 0x14) & 0xfffe;
                break;
              }
              iVar7 = iVar7 + 1;
              piVar10 = piVar10 + 2;
            } while (iVar7 < (int)(uint)*(ushort *)(piVar11 + 2));
          }
          param_2 = param_2 + 1;
          iVar12 = iVar12 + 0xc;
        } while (param_2 < (int)(uint)*(ushort *)(param_1 + 0x14));
      }
      param_2 = 0;
      if (*(short *)(param_1 + 0x38) != 0) {
        do {
          iVar12 = *(int *)(*(int *)(param_1 + 0x34) + param_2 * 4);
          uVar8 = (uint)*(ushort *)(iVar12 + 0xc);
          iVar7 = 0;
          if (uVar8 != 0) {
            piVar11 = *(int **)(iVar12 + 8);
            do {
              if ((*piVar11 <= *(int *)(param_1 + 0x8c)) && (*(int *)(param_1 + 0x8c) <= piVar11[1])
                 ) {
                iVar7 = 0;
                if (uVar8 != 0) {
                  do {
                    iVar1 = *(int *)(*(int *)(iVar12 + 8) + 4 + iVar7 * 8);
                    for (iVar9 = *(int *)(*(int *)(iVar12 + 8) + iVar7 * 8); iVar9 <= iVar1;
                        iVar9 = iVar9 + 1) {
                      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar9 * 4);
                      if (*(char *)(iVar2 + 0x1c) == '\0') {
LAB_004bd943:
                        if (param_4 != -1.0) {
                          *(float *)(iVar2 + 0x18) = param_4;
                        }
                      }
                      else {
                        *(undefined1 *)(iVar2 + 0x1c) = 0;
                        *(undefined1 *)(iVar2 + 0x1d) = 1;
                        if (*(char *)(iVar2 + 0x1c) == '\0') goto LAB_004bd943;
                      }
                    }
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < (int)(uint)*(ushort *)(iVar12 + 0xc));
                }
                break;
              }
              iVar7 = iVar7 + 1;
              piVar11 = piVar11 + 2;
            } while (iVar7 < (int)uVar8);
          }
          param_2 = param_2 + 1;
        } while (param_2 < (int)(uint)*(ushort *)(param_1 + 0x38));
      }
      return;
    }
    iVar9 = (int)(local_2c + iVar7) % (int)(uint)*(ushort *)(param_1 + 0xc);
    if (0.99 <= *(float *)(param_2 + 0x250)) {
      iVar9 = *(int *)(*(int *)(param_1 + 8) + iVar9 * 4);
      if (*(char *)(iVar9 + 0x1c) != '\0') {
        *(undefined1 *)(iVar9 + 0x1c) = 0;
        *(undefined1 *)(iVar9 + 0x1d) = 1;
        if (*(char *)(iVar9 + 0x1c) != '\0') goto LAB_004bd874;
      }
      if (param_4 != -1.0) {
        *(float *)(iVar9 + 0x18) = param_4;
      }
    }
    else {
      iVar9 = *(int *)(*(int *)(param_1 + 8) + iVar9 * 4);
      local_10 = *(float *)(iVar9 + 8);
      local_c = *(float *)(iVar9 + 0xc);
      local_8 = *(float *)(iVar9 + 0x10);
      param_3 = param_3 & 0xffffff00;
      local_4 = 0x447a0000;
      cVar4 = FUN_0048c630(param_2,&local_10);
      if (cVar4 != '\0') {
        param_3 = CONCAT31(param_3._1_3_,1);
      }
      FUN_004bc0d0(param_3,param_4);
    }
LAB_004bd874:
    iVar7 = iVar7 + 1;
  } while( true );
}



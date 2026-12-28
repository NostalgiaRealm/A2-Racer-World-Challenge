
/* ==== FUN_004d0600 @ 004d0600 ==== 
 * signature: undefined FUN_004d0600(void)
 * body: 004d0600-004d0906
 */

void __thiscall FUN_004d0600(int param_1,float param_2,float *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float local_30;
  int local_24;
  ushort local_20;
  ushort uStack_1e;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_004dcef0();
  iVar10 = 0;
  local_30 = 0.0;
  if (*(short *)(param_1 + 0xd5) != 0) {
    iVar8 = 0;
    do {
      pfVar9 = (float *)(iVar8 + *(int *)(param_1 + 0xd1));
      local_18 = pfVar9[3];
      local_14 = pfVar9[4];
      local_10 = pfVar9[5];
      FUN_0040e7d0(*param_3 - local_18,param_3[1] - local_14,param_3[2] - local_10);
      fVar3 = local_c * local_c + local_8 * local_8 + local_4 * local_4;
      if (fVar3 < *pfVar9) {
        fVar3 = SQRT(fVar3);
        if (fVar3 <= 0.1) {
          FUN_004d0910(param_2 + *(float *)(iVar10 * 0x1c + 4 + *(int *)(param_1 + 0xd1)));
          iVar8 = *(int *)(param_1 + 0xd1);
          uVar7 = CONCAT22(uStack_1e,local_20);
          if ((uint)uStack_1e < local_20 + 1) {
            uVar5 = FUN_00558420(local_20 + 1);
            FUN_004e2bc0(uVar5);
            uVar7 = CONCAT22(uStack_1e,local_20);
          }
          piVar2 = (int *)(local_24 + (uVar7 & 0xffff) * 8);
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar10 * 0x1c + iVar8;
            piVar2[1] = (int)param_2;
          }
          local_20 = local_20 + 1;
          goto LAB_004d08d2;
        }
        uVar7 = CONCAT22(uStack_1e,local_20);
        local_30 = 1.0 / fVar3 + local_30;
        if ((uint)uStack_1e < local_20 + 1) {
          uVar5 = FUN_00558420(local_20 + 1);
          FUN_004e2bc0(uVar5);
          uVar7 = CONCAT22(uStack_1e,local_20);
        }
        puVar1 = (undefined4 *)(local_24 + (uVar7 & 0xffff) * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = pfVar9;
          puVar1[1] = 0;
        }
        local_20 = local_20 + 1;
      }
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0x1c;
    } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 0xd5));
  }
  iVar10 = 0;
  if (local_20 != 0) {
    do {
      iVar8 = *(int *)(local_24 + iVar10 * 8);
      if (DAT_00665908 == 0) {
        iVar6 = FUN_00423d90(0x38);
        if (iVar6 == 0) {
          DAT_00665908 = 0;
        }
        else {
          DAT_00665908 = FUN_004ccf70();
        }
      }
      if (*(char *)(DAT_00665908 + 9) == '\0') {
        fVar3 = 1.0;
      }
      else {
        local_18 = *(float *)(iVar8 + 0xc);
        local_14 = *(float *)(iVar8 + 0x10);
        local_10 = *(float *)(iVar8 + 0x14);
        fVar3 = 1.0 / SQRT((param_3[2] - local_10) * (param_3[2] - local_10) +
                           (param_3[1] - local_14) * (param_3[1] - local_14) +
                           (*param_3 - local_18) * (*param_3 - local_18));
      }
      fVar3 = (fVar3 / local_30) * param_2;
      fVar4 = fVar3 + *(float *)(iVar8 + 4);
      *(float *)(iVar8 + 4) = fVar4;
      if (fVar4 < 0.0) {
        *(undefined4 *)(iVar8 + 4) = 0;
      }
      if (1.0 < *(float *)(iVar8 + 4)) {
        *(undefined4 *)(iVar8 + 4) = 0x3f800000;
      }
      *(float *)(local_24 + 4 + iVar10 * 8) = fVar3;
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)local_20);
  }
LAB_004d08d2:
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_004cc950(&local_24);
  }
  FUN_0047bb80(local_24,(uint)uStack_1e << 3);
  return;
}



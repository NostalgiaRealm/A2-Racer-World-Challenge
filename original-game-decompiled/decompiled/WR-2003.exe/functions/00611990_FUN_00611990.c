
/* ==== FUN_00611990 @ 00611990 ==== 
 * signature: undefined FUN_00611990(void)
 * body: 00611990-00611c4a
 */

void __fastcall FUN_00611990(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined1 local_2c [12];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar8 = *(int *)(*(int *)(param_1 + 0x6c) + 0x18);
  pfVar6 = (float *)(iVar8 + 0x84);
  local_38 = *pfVar6;
  local_34 = *(float *)(iVar8 + 0x88);
  local_50 = local_38 - *(float *)(param_1 + 0x74);
  local_30 = *(undefined4 *)(iVar8 + 0x8c);
  local_4c = local_34 - *(float *)(param_1 + 0x78);
  local_48 = 0.0;
  fVar9 = (float10)FUN_00408830();
  if (fVar9 <= (float10)1e-06) {
    local_50 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
  }
  else {
    fVar9 = (float10)1.0 / fVar9;
    local_50 = (float)((float10)local_50 * fVar9);
    local_4c = (float)((float10)local_4c * fVar9);
    local_48 = (float)(fVar9 * (float10)local_48);
  }
  FUN_0040e7d0(local_4c - 0.0,0.0 - local_50,0);
  fVar9 = (float10)FUN_00408830();
  if (fVar9 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(local_2c,(float)fVar9);
  }
  FUN_00591ec0(local_2c,&local_38);
  FUN_00591ec0(&local_50,&local_38);
  fVar1 = *(float *)(param_1 + 0x4c);
  iVar8 = *(int *)(*(int *)(param_1 + 0x30) + 4);
  fVar2 = *(float *)(param_1 + 0x50);
  iVar5 = FUN_004e2020();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x34);
  }
  iVar5 = FUN_004bcfe0(pfVar6,*(undefined4 *)(iVar5 + 8));
  iVar8 = *(int *)(*(int *)(*(int *)(iVar8 + 0x14) + 8) + iVar5 * 4);
  cVar4 = FUN_004bc3f0(pfVar6);
  if (cVar4 == '\0') {
    local_44 = *(float *)(iVar8 + 0x4c) * 0.2;
    fVar3 = *(float *)(iVar8 + 0x48) * -0.2;
  }
  else {
    local_44 = *(float *)(iVar8 + 0x4c) * -0.2;
    fVar3 = *(float *)(iVar8 + 0x48) * 0.2;
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar8 = 0;
    if (*(short *)(param_1 + 0x60) != 0) {
      iVar5 = 0;
      do {
        pfVar6 = (float *)(iVar5 + *(int *)(param_1 + 100));
        pfVar7 = (float *)(iVar5 + *(int *)(param_1 + 100));
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + 0xc;
        *pfVar7 = local_44 + *pfVar6;
        pfVar7[1] = fVar3 + pfVar7[1];
        pfVar7[2] = pfVar7[2] + 1.0;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x60));
    }
  }
  else {
    iVar8 = 0;
    if (*(short *)(param_1 + 0x60) != 0) {
      iVar5 = 0;
      do {
        pfVar6 = (float *)(iVar5 + *(int *)(param_1 + 100));
        *(float *)(*(int *)(param_1 + 0x68) + iVar8 * 8) =
             ((local_20 * *pfVar6 +
              local_18 * pfVar6[2] + local_1c * *(float *)(iVar5 + 4 + *(int *)(param_1 + 100))) -
             local_14) * (1.0 / (fVar1 + fVar1)) + 0.5;
        pfVar6 = (float *)(iVar5 + *(int *)(param_1 + 100));
        *(float *)(*(int *)(param_1 + 0x68) + 4 + iVar8 * 8) =
             1.0 - (((local_10 * *pfVar6 +
                     local_8 * pfVar6[2] + local_c * *(float *)(iVar5 + 4 + *(int *)(param_1 + 100))
                     ) - local_4) * (1.0 / (fVar2 + fVar2)) + 0.5);
        pfVar6 = (float *)(iVar5 + *(int *)(param_1 + 100));
        pfVar7 = (float *)(iVar5 + *(int *)(param_1 + 100));
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + 0xc;
        *pfVar7 = local_44 + *pfVar6;
        pfVar7[1] = fVar3 + pfVar7[1];
        pfVar7[2] = pfVar7[2] + 1.0;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x60));
      return;
    }
  }
  return;
}




/* ==== FUN_00609f00 @ 00609f00 ==== 
 * signature: undefined FUN_00609f00(void)
 * body: 00609f00-0060a0af
 */

void __fastcall FUN_00609f00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar8 = *(int *)(*(int *)(param_1 + 0x90) + 0x18);
  pfVar6 = (float *)FUN_005b5030(local_2c,param_1 + 0x78);
  local_30 = pfVar6[2] + *(float *)(iVar8 + 0x8c);
  pfVar9 = (float *)(iVar8 + 0x84);
  local_34 = pfVar6[1] + *(float *)(iVar8 + 0x88);
  local_38 = *pfVar6 + *pfVar9;
  FUN_00591ec0(param_1 + 0x60,&local_38);
  FUN_00591ec0(param_1 + 0x6c,&local_38);
  fVar1 = *(float *)(param_1 + 0x4c);
  iVar8 = *(int *)(*(int *)(param_1 + 0x30) + 4);
  fVar2 = *(float *)(param_1 + 0x50);
  iVar7 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar7 = *(int *)(*(int *)(param_1 + 0x48) + 8);
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x34);
  }
  iVar7 = FUN_004bcfe0(pfVar9,*(undefined4 *)(iVar7 + 8));
  iVar8 = *(int *)(*(int *)(*(int *)(iVar8 + 0x14) + 8) + iVar7 * 4);
  cVar5 = FUN_004bc3f0(pfVar9);
  if (cVar5 == '\0') {
    fVar3 = *(float *)(iVar8 + 0x4c) * 0.2;
    fVar4 = *(float *)(iVar8 + 0x48) * -0.2;
  }
  else {
    fVar3 = *(float *)(iVar8 + 0x4c) * -0.2;
    fVar4 = *(float *)(iVar8 + 0x48) * 0.2;
  }
  iVar8 = 0;
  if (*(short *)(param_1 + 0x84) != 0) {
    iVar7 = 0;
    do {
      pfVar6 = (float *)(iVar7 + *(int *)(param_1 + 0x88));
      *(float *)(*(int *)(param_1 + 0x8c) + iVar8 * 8) =
           ((local_20 * *pfVar6 +
            local_18 * pfVar6[2] + local_1c * *(float *)(iVar7 + 4 + *(int *)(param_1 + 0x88))) -
           local_14) * (1.0 / fVar1) + 0.5;
      pfVar6 = (float *)(iVar7 + *(int *)(param_1 + 0x88));
      *(float *)(*(int *)(param_1 + 0x8c) + 4 + iVar8 * 8) =
           ((local_10 * *pfVar6 +
            local_8 * pfVar6[2] + local_c * *(float *)(iVar7 + 4 + *(int *)(param_1 + 0x88))) -
           local_4) * (1.0 / fVar2) + 0.5;
      pfVar6 = (float *)(iVar7 + *(int *)(param_1 + 0x88));
      pfVar9 = (float *)(iVar7 + *(int *)(param_1 + 0x88));
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0xc;
      *pfVar9 = fVar3 + *pfVar6;
      pfVar9[1] = fVar4 + pfVar9[1];
      pfVar9[2] = pfVar9[2] + 1.0;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x84));
  }
  return;
}



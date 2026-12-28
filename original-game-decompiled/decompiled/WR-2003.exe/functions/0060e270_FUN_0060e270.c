
/* ==== FUN_0060e270 @ 0060e270 ==== 
 * signature: undefined FUN_0060e270(void)
 * body: 0060e270-0060e695
 */

void __fastcall FUN_0060e270(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  uint local_e0;
  uint local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined1 local_b4 [12];
  undefined1 local_a8 [12];
  undefined1 local_9c [12];
  undefined1 local_90 [12];
  undefined1 local_84 [12];
  undefined1 local_78 [12];
  undefined1 local_6c [12];
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar6 = (uint)*(ushort *)(*(int *)(*param_1 + 0xec) + 0x34);
  iVar7 = 0;
  local_e0 = 0;
  if (uVar6 != 0) {
    do {
      local_dc = 0;
      if (uVar6 != 0) {
        iVar8 = 0;
        do {
          if (local_dc != local_e0) {
            iVar1 = param_1[4];
            uVar2 = *(undefined4 *)(iVar1 + 0x10 + iVar7);
            pfVar3 = *(float **)(iVar1 + 0xc + iVar7);
            pfVar4 = *(float **)(iVar8 + 0xc + iVar1);
            FUN_0040e7d0(*pfVar4 - *pfVar3,pfVar4[1] - pfVar3[1],pfVar4[2] - pfVar3[2]);
            if (local_d8 * local_d8 + local_d4 * local_d4 + local_d0 * local_d0 <= 0.001) {
LAB_0060e38d:
              FUN_004096b0(local_30,uVar2);
              fVar9 = (float10)FUN_0041ea30();
              if ((float10)0.001 < fVar9) {
                FUN_004096b0(local_90,uVar2);
                fVar9 = (float10)FUN_0041ea30();
                if ((float10)0.001 < fVar9) {
                  FUN_004096b0(local_b4,uVar2);
                  fVar9 = (float10)FUN_0041ea30();
                  if ((float10)0.001 < fVar9) goto LAB_0060e40a;
                }
              }
              *(int *)(param_1[4] + iVar7) = iVar8 + param_1[4];
            }
            else {
              pfVar4 = *(float **)(iVar8 + 0x10 + iVar1);
              FUN_0040e7d0(*pfVar4 - *pfVar3,pfVar4[1] - pfVar3[1],pfVar4[2] - pfVar3[2]);
              if (local_cc * local_cc + local_c8 * local_c8 + local_c4 * local_c4 <= 0.001)
              goto LAB_0060e38d;
              FUN_004096b0(local_48,pfVar3);
              fVar9 = (float10)FUN_0041ea30();
              if (fVar9 <= (float10)0.001) goto LAB_0060e38d;
            }
LAB_0060e40a:
            iVar1 = param_1[4];
            uVar2 = *(undefined4 *)(iVar1 + 0x14 + iVar7);
            pfVar3 = *(float **)(iVar1 + 0x10 + iVar7);
            pfVar4 = *(float **)(iVar8 + 0xc + iVar1);
            FUN_0040e7d0(*pfVar4 - *pfVar3,pfVar4[1] - pfVar3[1],pfVar4[2] - pfVar3[2]);
            if (local_c0 * local_c0 + local_bc * local_bc + local_b8 * local_b8 <= 0.001) {
LAB_0060e4bb:
              FUN_004096b0(local_60,uVar2);
              fVar9 = (float10)FUN_0041ea30();
              if ((float10)0.001 < fVar9) {
                FUN_004096b0(local_a8,uVar2);
                fVar9 = (float10)FUN_0041ea30();
                if ((float10)0.001 < fVar9) {
                  FUN_004096b0(local_9c,uVar2);
                  fVar9 = (float10)FUN_0041ea30();
                  if ((float10)0.001 < fVar9) goto LAB_0060e539;
                }
              }
              *(int *)(param_1[4] + 4 + iVar7) = iVar8 + param_1[4];
            }
            else {
              FUN_004096b0(local_78,pfVar3);
              fVar9 = (float10)FUN_0041ea30();
              if (fVar9 <= (float10)0.001) goto LAB_0060e4bb;
              FUN_004096b0(local_18,pfVar3);
              fVar9 = (float10)FUN_0041ea30();
              if (fVar9 <= (float10)0.001) goto LAB_0060e4bb;
            }
LAB_0060e539:
            uVar2 = *(undefined4 *)(param_1[4] + 0x14 + iVar7);
            uVar5 = *(undefined4 *)(param_1[4] + 0xc + iVar7);
            FUN_004096b0(local_84,uVar2);
            fVar9 = (float10)FUN_0041ea30();
            if ((float10)0.001 < fVar9) {
              FUN_004096b0(local_6c,uVar2);
              fVar9 = (float10)FUN_0041ea30();
              if ((float10)0.001 < fVar9) {
                FUN_004096b0(local_54,uVar2);
                fVar9 = (float10)FUN_0041ea30();
                if ((float10)0.001 < fVar9) goto LAB_0060e647;
              }
            }
            FUN_004096b0(local_3c,uVar5);
            fVar9 = (float10)FUN_0041ea30();
            if ((float10)0.001 < fVar9) {
              FUN_004096b0(local_24,uVar5);
              fVar9 = (float10)FUN_0041ea30();
              if ((float10)0.001 < fVar9) {
                FUN_004096b0(local_c,uVar5);
                fVar9 = (float10)FUN_0041ea30();
                if ((float10)0.001 < fVar9) goto LAB_0060e647;
              }
            }
            *(int *)(param_1[4] + 8 + iVar7) = iVar8 + param_1[4];
          }
LAB_0060e647:
          local_dc = local_dc + 1;
          iVar8 = iVar8 + 0x28;
        } while (local_dc < *(ushort *)(*(int *)(*param_1 + 0xec) + 0x34));
      }
      uVar6 = (uint)*(ushort *)(*(int *)(*param_1 + 0xec) + 0x34);
      local_e0 = local_e0 + 1;
      iVar7 = iVar7 + 0x28;
    } while (local_e0 < uVar6);
  }
  return;
}



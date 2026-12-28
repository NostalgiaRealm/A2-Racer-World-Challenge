
/* ==== FUN_00585380 @ 00585380 ==== 
 * signature: undefined FUN_00585380(void)
 * body: 00585380-00585574
 */

void __fastcall FUN_00585380(int param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [4];
  float fStack_84;
  float fStack_80;
  float afStack_7c [4];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float afStack_48 [4];
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 local_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar8 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar8 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x30))();
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xf0));
  }
  FUN_00585580(0,local_24);
  FUN_00585580(1,auStack_18);
  FUN_00585580(2,auStack_c);
  FUN_005b4c00(local_24,auStack_18,auStack_c);
  fVar1 = *(float *)(param_1 + 0x90);
  pfVar9 = afStack_48;
  pfVar10 = afStack_7c;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fVar3 = -*(float *)(param_1 + 0x84);
  fVar5 = -*(float *)(param_1 + 0x88);
  fVar4 = -*(float *)(param_1 + 0x8c);
  fStack_4c = 1.0 / fVar1;
  FUN_0040e7d0(afStack_48[0] * fVar3 + afStack_48[1] * fVar5 + afStack_48[2] * fVar4,
               afStack_48[3] * fVar3 + fStack_38 * fVar5 + fStack_34 * fVar4,
               fStack_30 * fVar3 + fStack_2c * fVar5 + fStack_28 * fVar4);
  puVar6 = (undefined4 *)FUN_004096e0(auStack_88,fStack_4c,&fStack_94);
  uStack_58 = *puVar6;
  uStack_54 = puVar6[1];
  uStack_50 = puVar6[2];
  fStack_84 = afStack_7c[3] * *(float *)(param_1 + 0x1c) +
              fStack_6c * *(float *)(param_1 + 0x20) + fStack_68 * *(float *)(param_1 + 0x24);
  fStack_80 = fStack_64 * *(float *)(param_1 + 0x1c) +
              fStack_60 * *(float *)(param_1 + 0x20) + fStack_5c * *(float *)(param_1 + 0x24);
  fStack_94 = (afStack_7c[0] * *(float *)(param_1 + 0x1c) +
              afStack_7c[1] * *(float *)(param_1 + 0x20) +
              afStack_7c[2] * *(float *)(param_1 + 0x24)) * fStack_4c;
  fStack_90 = fStack_84 * fStack_4c;
  fStack_8c = fStack_80 * fStack_4c;
  puVar6 = (undefined4 *)FUN_00411f00(auStack_88,&uStack_58);
  *(undefined4 *)(param_1 + 0x104) = *puVar6;
  *(undefined4 *)(param_1 + 0x108) = puVar6[1];
  *(undefined4 *)(param_1 + 0x10c) = puVar6[2];
  *(float *)(param_1 + 0x110) = fStack_4c * *(float *)(param_1 + 0x28);
  return;
}



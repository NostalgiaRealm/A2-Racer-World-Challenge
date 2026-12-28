
/* ==== FUN_0057f640 @ 0057f640 ==== 
 * signature: undefined FUN_0057f640(void)
 * body: 0057f640-0057f824
 */

void __fastcall FUN_0057f640(int param_1)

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
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined1 auStack_64 [8];
  float fStack_5c;
  float afStack_58 [4];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34 [3];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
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
  FUN_0057f830(0,local_34);
  FUN_0057f830(1,auStack_28);
  FUN_0057f830(2,auStack_1c);
  FUN_005ad190(local_34,auStack_28,auStack_1c);
  fVar1 = *(float *)(param_1 + 0x90);
  pfVar9 = afStack_58;
  pfVar10 = local_34;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fVar3 = -*(float *)(param_1 + 0x84);
  fVar5 = -*(float *)(param_1 + 0x88);
  fVar4 = -*(float *)(param_1 + 0x8c);
  fStack_4 = 1.0 / fVar1;
  FUN_004fa7b0(afStack_58[0] * fVar3 + afStack_58[1] * fVar5 + afStack_58[2] * fVar4,
               afStack_58[3] * fVar3 + fStack_48 * fVar5 + fStack_44 * fVar4,
               fStack_40 * fVar3 + fStack_3c * fVar5 + fStack_38 * fVar4);
  puVar6 = (undefined4 *)FUN_004095a0(auStack_64,fStack_4,&fStack_70);
  uStack_10 = *puVar6;
  uStack_c = puVar6[1];
  uStack_8 = puVar6[2];
  fStack_5c = fStack_38 * *(float *)(param_1 + 0x24) +
              fStack_3c * *(float *)(param_1 + 0x20) + fStack_40 * *(float *)(param_1 + 0x1c);
  fStack_70 = (afStack_58[2] * *(float *)(param_1 + 0x24) +
              afStack_58[1] * *(float *)(param_1 + 0x20) +
              afStack_58[0] * *(float *)(param_1 + 0x1c)) * fStack_4;
  fStack_6c = (fStack_44 * *(float *)(param_1 + 0x24) +
              fStack_48 * *(float *)(param_1 + 0x20) + afStack_58[3] * *(float *)(param_1 + 0x1c)) *
              fStack_4;
  fStack_68 = fStack_5c * fStack_4;
  puVar6 = (undefined4 *)FUN_00411d90(auStack_64,&uStack_10);
  *(undefined4 *)(param_1 + 0x104) = *puVar6;
  *(undefined4 *)(param_1 + 0x108) = puVar6[1];
  *(undefined4 *)(param_1 + 0x10c) = puVar6[2];
  *(float *)(param_1 + 0x110) = fStack_4 * *(float *)(param_1 + 0x28);
  return;
}



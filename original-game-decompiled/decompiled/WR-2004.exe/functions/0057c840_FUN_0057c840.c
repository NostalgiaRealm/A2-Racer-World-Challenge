
/* ==== FUN_0057c840 @ 0057c840 ==== 
 * signature: undefined FUN_0057c840(void)
 * body: 0057c840-0057ca40
 */

void __fastcall FUN_0057c840(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 local_4c [24];
  undefined1 local_34 [52];
  
  iVar7 = *(int *)(param_1 + 0x18);
  if (iVar7 == 0) {
    puVar4 = (undefined4 *)(param_1 + 0x2c);
    puVar9 = (undefined4 *)(param_1 + 0x60);
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar4 = (undefined4 *)FUN_00481fc0(local_34,param_1 + 0x2c);
    puVar9 = (undefined4 *)(param_1 + 0x60);
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    }
    if (DAT_00658c8c != '\0') {
      FUN_004fa7b0(*(float *)(param_1 + 0x94) * *(float *)(iVar7 + 0x60) +
                   *(float *)(iVar7 + 100) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar7 + 0x68) * *(float *)(param_1 + 0x9c),
                   *(float *)(iVar7 + 0x70) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar7 + 0x6c) * *(float *)(param_1 + 0x94) +
                   *(float *)(iVar7 + 0x74) * *(float *)(param_1 + 0x9c),
                   *(float *)(iVar7 + 0x7c) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar7 + 0x78) * *(float *)(param_1 + 0x94) +
                   *(float *)(iVar7 + 0x80) * *(float *)(param_1 + 0x9c));
      puVar4 = (undefined4 *)FUN_00411d90(local_4c,*(int *)(param_1 + 0x18) + 0xa4);
      *(undefined4 *)(param_1 + 0xa4) = *puVar4;
      *(undefined4 *)(param_1 + 0xa8) = puVar4[1];
      *(undefined4 *)(param_1 + 0xac) = puVar4[2];
    }
  }
  fVar1 = *(float *)(param_1 + 0x90);
  fVar2 = fVar1 * *(float *)(param_1 + 0x140);
  fVar3 = fVar1 * *(float *)(param_1 + 0x144);
  fVar1 = fVar1 * *(float *)(param_1 + 0x148);
  *(float *)(param_1 + 0x14c) =
       fVar2 * *(float *)(param_1 + 0x60) +
       fVar3 * *(float *)(param_1 + 100) + fVar1 * *(float *)(param_1 + 0x68) +
       *(float *)(param_1 + 0x84);
  *(float *)(param_1 + 0x150) =
       fVar2 * *(float *)(param_1 + 0x6c) +
       fVar3 * *(float *)(param_1 + 0x70) + fVar1 * *(float *)(param_1 + 0x74) +
       *(float *)(param_1 + 0x88);
  uVar8 = 0;
  *(float *)(param_1 + 0x154) =
       fVar2 * *(float *)(param_1 + 0x78) +
       fVar3 * *(float *)(param_1 + 0x7c) + fVar1 * *(float *)(param_1 + 0x80) +
       *(float *)(param_1 + 0x8c);
  pfVar5 = *(float **)(param_1 + 0x158);
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      uVar8 = uVar8 + 1;
      fVar1 = *pfVar5 * *(float *)(param_1 + 0x90);
      pfVar5[2] = fVar1 * fVar1;
      fVar1 = pfVar5[1] * *(float *)(param_1 + 0x90);
      pfVar5[3] = fVar1 * fVar1;
      pfVar5 = pfVar5 + 4;
    } while (uVar8 < *(uint *)(param_1 + 0xf0));
  }
  return;
}



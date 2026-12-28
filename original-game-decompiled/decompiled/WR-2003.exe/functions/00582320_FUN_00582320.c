
/* ==== FUN_00582320 @ 00582320 ==== 
 * signature: undefined FUN_00582320(void)
 * body: 00582320-0058252a
 */

void __fastcall FUN_00582320(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  undefined1 local_4c [24];
  undefined1 local_34 [52];
  
  pfVar6 = (float *)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x18) == 0) {
    pfVar4 = (float *)(param_1 + 0x2c);
    pfVar9 = pfVar6;
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    pfVar4 = (float *)FUN_00484050(local_34,param_1 + 0x2c);
    pfVar9 = pfVar6;
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    }
    if (DAT_0066733c != '\0') {
      iVar7 = *(int *)(param_1 + 0x18);
      FUN_0040e7d0(*(float *)(param_1 + 0x94) * *(float *)(iVar7 + 0x60) +
                   *(float *)(iVar7 + 100) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar7 + 0x68) * *(float *)(param_1 + 0x9c),
                   *(float *)(iVar7 + 0x70) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar7 + 0x6c) * *(float *)(param_1 + 0x94) +
                   *(float *)(iVar7 + 0x74) * *(float *)(param_1 + 0x9c),
                   *(float *)(iVar7 + 0x7c) * *(float *)(param_1 + 0x98) +
                   *(float *)(iVar7 + 0x78) * *(float *)(param_1 + 0x94) +
                   *(float *)(iVar7 + 0x80) * *(float *)(param_1 + 0x9c));
      puVar5 = (undefined4 *)FUN_00411f00(local_4c,*(int *)(param_1 + 0x18) + 0xa4);
      *(undefined4 *)(param_1 + 0xa4) = *puVar5;
      *(undefined4 *)(param_1 + 0xa8) = puVar5[1];
      *(undefined4 *)(param_1 + 0xac) = puVar5[2];
    }
  }
  fVar1 = *(float *)(param_1 + 0x90);
  fVar3 = fVar1 * *(float *)(param_1 + 0x140);
  fVar2 = fVar1 * *(float *)(param_1 + 0x144);
  fVar1 = fVar1 * *(float *)(param_1 + 0x148);
  *(float *)(param_1 + 0x14c) =
       fVar3 * *pfVar6 + fVar2 * *(float *)(param_1 + 100) + fVar1 * *(float *)(param_1 + 0x68) +
       *(float *)(param_1 + 0x84);
  *(float *)(param_1 + 0x150) =
       fVar3 * *(float *)(param_1 + 0x6c) +
       fVar2 * *(float *)(param_1 + 0x70) + fVar1 * *(float *)(param_1 + 0x74) +
       *(float *)(param_1 + 0x88);
  uVar8 = 0;
  *(float *)(param_1 + 0x154) =
       fVar3 * *(float *)(param_1 + 0x78) +
       fVar2 * *(float *)(param_1 + 0x7c) + fVar1 * *(float *)(param_1 + 0x80) +
       *(float *)(param_1 + 0x8c);
  pfVar6 = *(float **)(param_1 + 0x158);
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      uVar8 = uVar8 + 1;
      fVar1 = *pfVar6 * *(float *)(param_1 + 0x90);
      pfVar6[2] = fVar1 * fVar1;
      fVar1 = pfVar6[1] * *(float *)(param_1 + 0x90);
      pfVar6[3] = fVar1 * fVar1;
      pfVar6 = pfVar6 + 4;
    } while (uVar8 < *(uint *)(param_1 + 0xf0));
  }
  return;
}



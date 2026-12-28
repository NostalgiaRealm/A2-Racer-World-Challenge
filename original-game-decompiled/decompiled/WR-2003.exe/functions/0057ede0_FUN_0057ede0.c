
/* ==== FUN_0057ede0 @ 0057ede0 ==== 
 * signature: undefined FUN_0057ede0(void)
 * body: 0057ede0-0057eec0
 */

void __fastcall FUN_0057ede0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  
  iVar7 = *(int *)(param_1 + 0xec);
  pfVar9 = (float *)(iVar7 + 0xc);
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_005978c0(pfVar9);
  }
  fVar8 = *(float *)(param_1 + 0x90);
  fVar1 = *(float *)(iVar7 + 0x14);
  fVar2 = *pfVar9;
  fVar3 = *(float *)(iVar7 + 0x10);
  fVar4 = *(float *)(iVar7 + 0x14);
  fVar5 = *pfVar9;
  fVar6 = *(float *)(iVar7 + 0x10);
  *(float *)(param_1 + 0x1c) =
       (*(float *)(param_1 + 0x60) * *pfVar9 +
       *(float *)(param_1 + 100) * *(float *)(iVar7 + 0x10) +
       *(float *)(param_1 + 0x68) * *(float *)(iVar7 + 0x14)) * fVar8 + *(float *)(param_1 + 0x84);
  *(float *)(param_1 + 0x20) =
       (*(float *)(param_1 + 0x70) * fVar3 +
       *(float *)(param_1 + 0x6c) * fVar2 + *(float *)(param_1 + 0x74) * fVar1) * fVar8 +
       *(float *)(param_1 + 0x88);
  *(float *)(param_1 + 0x24) =
       (*(float *)(param_1 + 0x7c) * fVar6 +
       *(float *)(param_1 + 0x78) * fVar5 + *(float *)(param_1 + 0x80) * fVar4) * fVar8 +
       *(float *)(param_1 + 0x8c);
  *(float *)(param_1 + 0x28) = *(float *)(iVar7 + 0x18) * *(float *)(param_1 + 0x90);
  return;
}



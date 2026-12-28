
/* ==== FUN_0042da00 @ 0042da00 ==== 
 * signature: undefined FUN_0042da00(void)
 * body: 0042da00-0042dd82
 */

void __thiscall
FUN_0042da00(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,int *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint *puVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  undefined1 local_b50 [104];
  undefined1 local_ae8 [1344];
  undefined1 local_5a8 [104];
  undefined1 local_540 [1344];
  
  FUN_00401000(local_540,0x40,0x15,FUN_005af350);
  FUN_0042cd50(param_4);
  iVar7 = param_5[2];
  FUN_00401000(local_ae8,0x40,0x15,FUN_005af350);
  FUN_0042cd50(iVar7);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  pfVar1 = (float *)(param_1 + 0x2c);
  pfVar10 = (float *)((*param_3 & 0xffff) * 0x10 + *param_5);
  fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 0x50);
  iVar7 = FUN_00440230(*(float *)(&DAT_00655430 +
                                 (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) +
                       fVar2,fVar2 * 0.5 + DAT_00655428,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),local_5a8,local_b50,0,pfVar1);
  if (iVar7 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x10;
  }
  fVar3 = (((*pfVar1 - *(float *)(param_1 + 0x18)) + *(float *)(param_1 + 0x30)) -
          *(float *)(param_1 + 0x1c)) * *(float *)(param_1 + 0xc) +
          *(float *)(*(int *)(param_1 + 0x10) + 0x54);
  FUN_0041e990();
  fVar2 = *(float *)(*(int *)(param_5[3] + 0x98) + 0x48);
  fVar4 = *(float *)(&DAT_00655430 + (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4
                    ) *
          *(float *)(&DAT_00655430 + (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4
                    );
  fVar3 = fVar3 * fVar3;
  if (fVar3 < fVar4) {
    fVar4 = fVar3;
  }
  puVar8 = (uint *)((int *)(*(int *)(&DAT_0062d90c + ((uint)param_3 & 0xc)) + (int)param_3) +
                   ((*(int *)(*(int *)(&DAT_0062d90c + ((uint)param_3 & 0xc)) + (int)param_3) << 1)
                   >> 0x11));
  while( true ) {
    iVar7 = (*(uint *)((int)puVar8 + *(int *)(&DAT_0062d8fc + ((uint)puVar8 & 0xc))) & 0xffff) *
            0x10;
    pfVar9 = (float *)(iVar7 + *param_5);
    fVar3 = *(float *)(iVar7 + 4 + *param_5) - pfVar10[1];
    fVar5 = pfVar9[2] - pfVar10[2];
    fVar6 = *pfVar9 - *pfVar10;
    fVar3 = fVar3 * fVar3 + fVar5 * fVar5 + fVar6 * fVar6;
    fVar11 = (float10)FUN_0041e750(fVar3);
    iVar7 = FUN_0043ffe0((float)(fVar11 * (float10)fVar3 * (float10)-(fVar4 * fVar2)),
                         *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),*pfVar1,
                         *(undefined4 *)(param_1 + 0x30),0,local_5a8,local_b50,0,pfVar1);
    if (iVar7 != 0) {
      *(undefined4 *)(param_1 + 0x28) = 0x11;
    }
    if (puVar8 == param_3) break;
    puVar8 = (uint *)((int *)(*(int *)(&DAT_0062d90c + ((uint)puVar8 & 0xc)) + (int)puVar8) +
                     ((*(int *)(*(int *)(&DAT_0062d90c + ((uint)puVar8 & 0xc)) + (int)puVar8) << 1)
                     >> 0x11));
  }
  return;
}



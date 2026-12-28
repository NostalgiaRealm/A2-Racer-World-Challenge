
/* ==== FUN_00456880 @ 00456880 ==== 
 * signature: undefined FUN_00456880(void)
 * body: 00456880-00456a14
 */

void __thiscall FUN_00456880(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  float fVar11;
  float *pfVar12;
  int *piVar13;
  int iVar14;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  fVar11 = 1.0 - param_2;
  piVar13 = *(int **)(*(int *)(param_1 + 0x7c) + 0x60);
  piVar9 = *(int **)(param_1 + 0x60);
  while ((piVar13 != (int *)0x0 && (piVar9 != (int *)0x0))) {
    if (piVar13 == (int *)0x0) {
      iVar14 = 0;
      piVar13 = (int *)0x0;
    }
    else {
      iVar14 = *piVar13;
      piVar13 = (int *)piVar13[1];
    }
    piVar10 = (int *)*piVar9;
    piVar9 = (int *)piVar9[1];
    FUN_00593530(iVar14 + 4);
    FUN_00593530(piVar10 + 1);
    if (local_30 * local_40 + local_2c * local_3c + local_28 * local_38 + local_24 * local_34 < 0.0)
    {
      pfVar12 = (float *)FUN_00593090(local_10);
      local_40 = *pfVar12;
      local_3c = pfVar12[1];
      local_38 = pfVar12[2];
      local_34 = pfVar12[3];
    }
    FUN_005b4950(local_20,param_2,&local_40,&local_30);
    fVar1 = (float)piVar10[10];
    fVar2 = (float)piVar10[0xb];
    fVar3 = (float)piVar10[0xc];
    fVar4 = *(float *)(iVar14 + 0x28);
    fVar5 = *(float *)(iVar14 + 0x2c);
    fVar6 = *(float *)(iVar14 + 0x30);
    fVar7 = (float)piVar10[0xd];
    fVar8 = *(float *)(iVar14 + 0x34);
    FUN_0040a620(*piVar10 + 0x2c);
    iVar14 = *piVar10;
    *(float *)(iVar14 + 0x50) = fVar11 * fVar4 + param_2 * fVar1;
    *(float *)(iVar14 + 0x54) = fVar11 * fVar5 + param_2 * fVar2;
    *(float *)(iVar14 + 0x58) = fVar11 * fVar6 + param_2 * fVar3;
    *(float *)(*piVar10 + 0x5c) = ABS(fVar11 * fVar8 + param_2 * fVar7);
  }
  return;
}



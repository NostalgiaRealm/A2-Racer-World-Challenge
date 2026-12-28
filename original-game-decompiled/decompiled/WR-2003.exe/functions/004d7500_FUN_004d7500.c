
/* ==== FUN_004d7500 @ 004d7500 ==== 
 * signature: undefined FUN_004d7500(void)
 * body: 004d7500-004d760c
 */

void __thiscall FUN_004d7500(int param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = 0;
  if (*(ushort *)(param_1 + 0xc0) != 0) {
    piVar7 = *(int **)(param_1 + 0xbc);
    while ((*piVar7 == 0 || (*(int *)(*piVar7 + 0x10) != param_2))) {
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 0xc0) <= iVar8) {
        return;
      }
    }
    pfVar3 = (float *)(*(int **)(param_1 + 0xbc))[iVar8];
    fVar1 = pfVar3[3];
    if (SQRT(fVar1 * *pfVar3 * fVar1 * *pfVar3 +
             fVar1 * pfVar3[1] * fVar1 * pfVar3[1] + fVar1 * pfVar3[2] * fVar1 * pfVar3[2]) == 0.0)
    {
      FUN_00423dd0(pfVar3);
      *(undefined4 *)(*(int *)(param_1 + 0xbc) + iVar8 * 4) = 0;
      uVar2 = *(ushort *)(param_1 + 0xc0);
      iVar4 = *(int *)(param_1 + 0xbc);
      puVar6 = (undefined4 *)(iVar4 + iVar8 * 4);
      for (puVar5 = (undefined4 *)(iVar4 + 4 + iVar8 * 4);
          puVar5 != (undefined4 *)(iVar4 + (uint)uVar2 * 4); puVar5 = puVar5 + 1) {
        *puVar6 = *puVar5;
        puVar6 = puVar6 + 1;
      }
      *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + -1;
      return;
    }
    pfVar3[4] = 0.0;
    *(undefined1 *)(pfVar3 + 5) = 0;
  }
  return;
}



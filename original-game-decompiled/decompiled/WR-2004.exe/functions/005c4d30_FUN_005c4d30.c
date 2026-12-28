
/* ==== FUN_005c4d30 @ 005c4d30 ==== 
 * signature: undefined FUN_005c4d30(void)
 * body: 005c4d30-005c4eba
 */

uint FUN_005c4d30(float param_1,float param_2,undefined4 *param_3,float *param_4)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int unaff_EBX;
  uint uVar7;
  undefined4 *puVar8;
  int *unaff_ESI;
  float *pfVar9;
  int unaff_EDI;
  float *pfVar10;
  float *pfVar11;
  int unaff_retaddr;
  float *local_8;
  
  pfVar9 = param_4;
  puVar8 = param_3;
  uVar2 = 2;
  pfVar10 = (float *)0xc;
  if (param_4 != (float *)0x0) {
    param_4 = (float *)0xc;
    uVar2 = 0x42;
    pfVar10 = (float *)0x10;
  }
  pfVar11 = pfVar10;
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = uVar2 | 0x100;
    pfVar11 = pfVar10 + 2;
    local_8 = pfVar10;
  }
  uVar7 = (uint)param_1 & 0xffff;
  piVar3 = (int *)FUN_005c4b60(uVar2,uVar7);
  if (piVar3 != (int *)0x0) {
    param_1 = 0.0;
    iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,0x2021,&param_1,0);
    if (iVar4 == 0) {
      if (uVar7 != 0) {
        pfVar10 = (float *)(unaff_EBX + 8);
        uVar2 = uVar7;
        do {
          fVar1 = param_2 * local_8[2] + param_1;
          pfVar10[-2] = fVar1 * *local_8;
          pfVar10[-1] = fVar1 * local_8[1];
          *pfVar10 = fVar1;
          pfVar10 = (float *)((int)pfVar10 + (int)pfVar11);
          uVar2 = uVar2 - 1;
          local_8 = local_8 + 3;
        } while (uVar2 != 0);
      }
      if (pfVar9 != (float *)0x0) {
        puVar5 = (uint *)(unaff_EBX + unaff_retaddr);
        for (uVar2 = uVar7; uVar2 != 0; uVar2 = uVar2 - 1) {
          pfVar10 = pfVar9 + 3;
          fVar1 = *pfVar9;
          param_2 = (float)(int)ROUND(pfVar9[1] * 255.0);
          param_1 = (float)(int)ROUND(pfVar9[2] * 255.0);
          pfVar9 = pfVar9 + 4;
          *puVar5 = (((int)ROUND(*pfVar10 * 255.0) << 8 | (int)ROUND(fVar1 * 255.0)) << 8 |
                    (uint)param_2) << 8 | (uint)param_1;
          puVar5 = (uint *)((int)puVar5 + (int)pfVar11);
        }
      }
      if (puVar8 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)(unaff_EDI + unaff_EBX);
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar6 = *puVar8;
          puVar6[1] = puVar8[1];
          puVar6 = (undefined4 *)((int)puVar6 + (int)pfVar11);
          puVar8 = puVar8 + 2;
        }
      }
      iVar4 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI);
      return ~-(uint)(iVar4 != 0) & (uint)unaff_ESI;
    }
  }
  return 0;
}




/* ==== FUN_005d04b0 @ 005d04b0 ==== 
 * signature: undefined FUN_005d04b0(void)
 * body: 005d04b0-005d0618
 */

uint FUN_005d04b0(uint param_1,float *param_2,undefined4 *param_3,float *param_4,float param_5,
                 float param_6)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  uint *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int local_c;
  int local_8;
  
  pfVar8 = param_4;
  uVar3 = 2;
  iVar9 = 0xc;
  if (param_4 != (float *)0x0) {
    local_8 = 0xc;
    uVar3 = 0x42;
    iVar9 = 0x10;
  }
  iVar10 = iVar9;
  if (param_3 != (undefined4 *)0x0) {
    uVar3 = uVar3 | 0x100;
    iVar10 = iVar9 + 8;
    local_c = iVar9;
  }
  param_1 = param_1 & 0xffff;
  piVar4 = (int *)FUN_005d02d0(uVar3,param_1);
  if (piVar4 != (int *)0x0) {
    param_4 = (float *)0x0;
    iVar9 = (**(code **)(*piVar4 + 0xc))(piVar4,0x2021,&param_4,0);
    if (iVar9 == 0) {
      if (param_1 != 0) {
        pfVar5 = (float *)((int)param_4 + 8);
        uVar3 = param_1;
        do {
          fVar2 = param_6 * param_2[2] + param_5;
          pfVar5[-2] = fVar2 * *param_2;
          pfVar5[-1] = fVar2 * param_2[1];
          *pfVar5 = fVar2;
          pfVar5 = (float *)((int)pfVar5 + iVar10);
          uVar3 = uVar3 - 1;
          param_2 = param_2 + 3;
        } while (uVar3 != 0);
      }
      if (pfVar8 != (float *)0x0) {
        puVar6 = (uint *)((int)param_4 + local_8);
        for (uVar3 = param_1; uVar3 != 0; uVar3 = uVar3 - 1) {
          pfVar5 = pfVar8 + 3;
          param_6 = (float)(int)ROUND(*pfVar8 * 255.0);
          param_5 = (float)(int)ROUND(pfVar8[1] * 255.0);
          pfVar1 = pfVar8 + 2;
          pfVar8 = pfVar8 + 4;
          *puVar6 = (((int)ROUND(*pfVar5 * 255.0) << 8 | (uint)param_6) << 8 | (uint)param_5) << 8 |
                    (int)ROUND(*pfVar1 * 255.0);
          puVar6 = (uint *)((int)puVar6 + iVar10);
        }
      }
      if (param_3 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(local_c + (int)param_4);
        for (; param_1 != 0; param_1 = param_1 - 1) {
          *puVar7 = *param_3;
          puVar7[1] = param_3[1];
          puVar7 = (undefined4 *)((int)puVar7 + iVar10);
          param_3 = param_3 + 2;
        }
      }
      iVar9 = (**(code **)(*piVar4 + 0x10))(piVar4);
      return ~-(uint)(iVar9 != 0) & (uint)piVar4;
    }
  }
  return 0;
}




/* ==== FUN_0041fd30 @ 0041fd30 ==== 
 * signature: undefined FUN_0041fd30(void)
 * body: 0041fd30-0041fe71
 */

void FUN_0041fd30(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  
  piVar3 = param_1;
  puVar8 = (uint *)(param_1 + 5);
  iVar2 = *param_1;
  iVar4 = (param_1[5] & 0xffffU) * 0x10 + iVar2;
  local_20 = *(float *)(iVar4 + (int)param_1);
  pfVar5 = (float *)(iVar4 + (int)param_1);
  local_1c = pfVar5[1];
  local_18 = pfVar5[2];
  local_10 = *pfVar5;
  local_c = pfVar5[1];
  fVar1 = pfVar5[2];
  param_1 = (int *)(int)(short)param_1[3];
  if (-1 < (int)param_1 + -1) {
    do {
      iVar4 = 3;
      puVar7 = puVar8;
      do {
        iVar6 = (*puVar7 & 0xffff) * 0x10 + iVar2;
        pfVar5 = (float *)(iVar6 + (int)piVar3);
        if (local_20 <= *(float *)(iVar6 + (int)piVar3)) {
          if (local_10 < *pfVar5) {
            local_10 = *pfVar5;
          }
        }
        else {
          local_20 = *pfVar5;
        }
        if (local_1c <= pfVar5[1]) {
          if (local_c < pfVar5[1]) {
            local_c = pfVar5[1];
          }
        }
        else {
          local_1c = pfVar5[1];
        }
        if (local_18 <= pfVar5[2]) {
          if (fVar1 < pfVar5[2]) {
            fVar1 = pfVar5[2];
          }
        }
        else {
          local_18 = pfVar5[2];
        }
        puVar7 = (uint *)((int)puVar7 + *(int *)(&DAT_0062d8fc + ((uint)puVar7 & 0xc)));
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      puVar8 = puVar8 + 4;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  *param_2 = local_20;
  param_2[1] = local_1c;
  param_2[2] = local_18;
  *param_3 = local_10;
  param_3[1] = local_c;
  param_3[2] = fVar1;
  return;
}




/* ==== FUN_005d8980 @ 005d8980 ==== 
 * signature: undefined FUN_005d8980(void)
 * body: 005d8980-005d89fa
 */

undefined4 FUN_005d8980(undefined4 *param_1,int *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  
  pfVar5 = (float *)*param_1;
  pfVar1 = pfVar5 + param_1[3];
  fVar7 = pfVar5[param_1[3] + 1] * *pfVar5 - *pfVar1 * pfVar5[1];
  if (fVar7 * fVar7 < param_3 * param_3) {
    return 1;
  }
  fVar7 = 1.0 / fVar7;
  fVar2 = pfVar5[1];
  fVar3 = *pfVar1;
  fVar4 = *pfVar5;
  pfVar5 = (float *)*param_2;
  iVar6 = param_2[3];
  *pfVar5 = fVar7 * pfVar1[1];
  pfVar5[iVar6] = -(fVar7 * fVar2);
  pfVar5[1] = -(fVar7 * fVar3);
  (pfVar5 + iVar6)[1] = fVar7 * fVar4;
  return 0;
}



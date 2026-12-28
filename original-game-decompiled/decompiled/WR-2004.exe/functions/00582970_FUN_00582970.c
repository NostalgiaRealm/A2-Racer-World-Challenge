
/* ==== FUN_00582970 @ 00582970 ==== 
 * signature: undefined FUN_00582970(void)
 * body: 00582970-00582a94
 */

uint FUN_00582970(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  pfVar3 = (float *)param_2[2];
  local_c = *pfVar3 - *pfVar1;
  local_8 = pfVar3[1] - pfVar1[1];
  local_18 = (pfVar3[2] - pfVar1[2]) * (pfVar2[1] - pfVar1[1]) - local_8 * (pfVar2[2] - pfVar1[2]);
  local_14 = (pfVar2[2] - pfVar1[2]) * local_c - (pfVar3[2] - pfVar1[2]) * (*pfVar2 - *pfVar1);
  local_10 = local_8 * (*pfVar2 - *pfVar1) - local_c * (pfVar2[1] - pfVar1[1]);
  fVar4 = local_18 * *pfVar1 + local_14 * pfVar1[1] + local_10 * pfVar1[2];
  uVar5 = FUN_00582520(*param_1,param_1[1],param_2,&local_18,fVar4,param_3,param_4,param_5,param_6);
  uVar6 = FUN_00582520(*param_1,param_1[2],param_2,&local_18,fVar4,param_3,param_4,param_5,param_6);
  uVar7 = FUN_00582520(param_1[1],param_1[2],param_2,&local_18,fVar4,param_3,param_4,param_5,param_6
                      );
  return uVar7 | uVar5 | uVar6;
}



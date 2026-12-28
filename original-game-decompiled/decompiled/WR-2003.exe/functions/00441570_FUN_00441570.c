
/* ==== FUN_00441570 @ 00441570 ==== 
 * signature: undefined FUN_00441570(void)
 * body: 00441570-004417d3
 */

undefined4 __thiscall
FUN_00441570(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
            float param_6,int param_7,undefined4 *param_8,undefined4 *param_9,float *param_10,
            float *param_11)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  float local_8;
  
  puVar4 = param_9;
  puVar3 = param_8;
  if (param_10 == (float *)0x0) {
    fVar6 = (float10)(**(code **)*param_1)(param_8[5],param_9[5]);
    param_10 = (float *)(float)fVar6;
  }
  else {
    param_10 = (float *)*param_10;
  }
  if (param_2 < (float)param_10) {
    local_8 = param_3;
    iVar5 = param_7;
    while( true ) {
      fVar2 = param_4;
      param_9 = (undefined4 *)(((local_8 - param_5) + param_4) - param_6);
      if (0.0 < (float)param_9 + ((float)param_10 - param_2) * (float)param_1[2]) {
        return 0;
      }
      param_9 = (undefined4 *)__ftol();
      if ((int)param_9 < 1) {
        param_9 = (undefined4 *)0x1;
      }
      iVar5 = iVar5 + (int)param_9;
      fVar1 = local_8;
      for (param_4 = (float)(int)param_9 * 0.005 + fVar2; 1.0 < param_4; param_4 = param_4 - 1.0) {
        fVar1 = fVar1 + 1.0;
      }
      param_3 = fVar1;
      if (puVar3[iVar5 + 5] == 0) {
        puVar3[iVar5 + 5] = puVar3 + iVar5 * 0x10 + 0x1a;
        FUN_00433af0(fVar1,param_4,puVar3 + iVar5 * 0x10 + 0x1a);
      }
      param_9 = (undefined4 *)puVar3[iVar5 + 5];
      if (puVar4[iVar5 + 5] == 0) {
        puVar4[iVar5 + 5] = puVar4 + iVar5 * 0x10 + 0x1a;
        FUN_00433af0(fVar1,param_4,puVar4 + iVar5 * 0x10 + 0x1a);
      }
      fVar6 = (float10)(**(code **)*param_1)(param_9,puVar4[iVar5 + 5]);
      param_9 = (undefined4 *)(float)fVar6;
      if (fVar6 <= (float10)param_2) break;
      param_10 = (float *)param_9;
      local_8 = fVar1;
      if (iVar5 == 0x14) {
        return 0;
      }
    }
    FUN_00441350(&param_3,local_8,fVar2,fVar1,param_4,param_2,param_10,param_9,*puVar3,*puVar4);
    if (0.0 < ((param_3 - param_5) + param_4) - param_6) {
      return 0;
    }
    *param_11 = param_3;
    param_11[1] = param_4;
    return 1;
  }
  *param_11 = param_3;
  param_11[1] = param_4;
  return 1;
}




/* ==== FUN_0041fd20 @ 0041fd20 ==== 
 * signature: undefined FUN_0041fd20(void)
 * body: 0041fd20-0041fde0
 */

void __thiscall FUN_0041fd20(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float local_30 [5];
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = 3;
  pfVar1 = (float *)(param_1 + 4);
  pfVar4 = local_30;
  do {
    pfVar2 = pfVar1 + 4;
    iVar3 = iVar3 + -1;
    *pfVar4 = param_2[2] * pfVar1[1] + *param_2 * pfVar1[-1] + param_2[1] * *pfVar1;
    *(float *)(&stack0xffffffc0 + -param_1 + (int)pfVar2) =
         param_2[4] * pfVar1[-1] + param_2[5] * *pfVar1 + param_2[6] * pfVar1[1];
    *(float *)(&stack0xffffffc4 + -param_1 + (int)pfVar2) =
         param_2[8] * pfVar1[-1] + param_2[9] * *pfVar1 + param_2[10] * pfVar1[1];
    pfVar1 = pfVar2;
    pfVar4 = pfVar4 + 4;
  } while (iVar3 != 0);
  *param_3 = local_30[0];
  param_3[1] = local_30[1];
  param_3[2] = local_30[2];
  param_3[4] = local_30[4];
  param_3[5] = local_1c;
  param_3[6] = local_18;
  param_3[8] = local_10;
  param_3[9] = local_c;
  param_3[10] = local_8;
  return;
}



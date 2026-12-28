
/* ==== FUN_00421340 @ 00421340 ==== 
 * signature: undefined FUN_00421340(void)
 * body: 00421340-0042143a
 */

float10 FUN_00421340(float *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00420420(param_2,param_3,param_1,&local_10);
  if (-1 < (int)((uint)local_c | (uint)local_10)) {
    iVar2 = (*(uint *)((int)param_3 + *(int *)(&DAT_0062d8fc + ((uint)param_3 & 0xc))) & 0xffff) *
            0x10 + *param_2 + (int)param_2;
    FUN_00421a80((*param_3 & 0xffff) * 0x10 + *param_2 + (int)param_2,iVar2,param_1);
    fVar3 = (float10)FUN_00421940(iVar2);
    return ((float10)local_10 * (float10)local_10 +
           (float10)local_c * (float10)local_c + (float10)local_8 * (float10)local_8) *
           ((float10)1.0 / fVar3);
  }
  if (0.0 <= local_10) {
    uVar1 = *(uint *)((int)param_3 + *(int *)(&DAT_0062d8fc + ((uint)param_3 & 0xc)));
  }
  else {
    uVar1 = *param_3;
  }
  iVar2 = (uVar1 & 0xffff) * 0x10 + *param_2;
  fVar3 = (float10)*param_1 - (float10)*(float *)(iVar2 + (int)param_2);
  fVar4 = (float10)param_1[1] - (float10)*(float *)((int)param_2 + iVar2 + 4);
  fVar5 = (float10)param_1[2] - (float10)*(float *)((int)param_2 + iVar2 + 8);
  return fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
}



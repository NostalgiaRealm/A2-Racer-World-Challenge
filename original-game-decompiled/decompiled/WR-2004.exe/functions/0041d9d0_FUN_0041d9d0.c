
/* ==== FUN_0041d9d0 @ 0041d9d0 ==== 
 * signature: undefined FUN_0041d9d0(void)
 * body: 0041d9d0-0041dab4
 */

void __thiscall FUN_0041d9d0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  
  while( true ) {
    fVar1 = (float)param_2[5];
    local_18 = (float)param_2[4];
    fVar2 = *(float *)(param_1 + 0x48) * 0.5 + fVar1;
    local_30 = (float)param_2[2] - *(float *)(param_1 + 0x10);
    local_2c = (float)param_2[3] - *(float *)(param_1 + 0x14);
    local_28 = local_18 - *(float *)(param_1 + 0x18);
    fVar3 = (float10)FUN_00569550();
    if ((float10)fVar2 * (float10)fVar2 <= fVar3) {
      return;
    }
    if ((float10)(fVar1 * fVar1) <= fVar3) {
      FUN_005cb9a0(param_1 + 0x30,&local_30);
      fVar3 = (float10)FUN_00569550();
      if ((float10)(fVar1 * fVar1) - fVar3 < (float10)-0.01) {
        return;
      }
    }
    if (*param_2 == 0) break;
    FUN_0041d9d0(param_2 + 7);
    param_2 = (int *)((int)param_2 + *param_2);
  }
  FUN_0041d5d0(param_2[1] + (int)param_2);
  return;
}



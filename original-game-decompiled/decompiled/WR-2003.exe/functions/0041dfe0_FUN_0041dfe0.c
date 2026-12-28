
/* ==== FUN_0041dfe0 @ 0041dfe0 ==== 
 * signature: undefined FUN_0041dfe0(void)
 * body: 0041dfe0-0041e0c5
 */

void __thiscall FUN_0041dfe0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_1c;
  float local_18;
  
  while( true ) {
    fVar1 = (float)param_2[5];
    local_1c = (float)param_2[3];
    local_18 = (float)param_2[4];
    fVar2 = *(float *)(param_1 + 0x48) * 0.5 + fVar1;
    local_30 = (float)param_2[2] - *(float *)(param_1 + 0x10);
    local_2c = local_1c - *(float *)(param_1 + 0x14);
    local_28 = local_18 - *(float *)(param_1 + 0x18);
    fVar3 = (float10)FUN_0041ea30();
    if ((float10)fVar2 * (float10)fVar2 <= fVar3) {
      return;
    }
    if ((float10)(fVar1 * fVar1) <= fVar3) {
      FUN_0041ea50(param_1 + 0x30,&local_30);
      fVar3 = (float10)FUN_0041ea30();
      if ((float10)(fVar1 * fVar1) - fVar3 < (float10)-0.01) {
        return;
      }
    }
    if (*param_2 == 0) break;
    FUN_0041dfe0(param_2 + 7);
    param_2 = (int *)((int)param_2 + *param_2);
  }
  FUN_0041dbd0(param_2[1] + (int)param_2);
  return;
}



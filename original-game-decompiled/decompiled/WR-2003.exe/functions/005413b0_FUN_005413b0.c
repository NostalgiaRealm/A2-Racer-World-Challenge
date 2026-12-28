
/* ==== FUN_005413b0 @ 005413b0 ==== 
 * signature: undefined FUN_005413b0(void)
 * body: 005413b0-0054143d
 */

float10 __fastcall FUN_005413b0(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_8;
  
  local_8 = 0.0;
  iVar2 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
  fVar3 = *(float *)(iVar2 + 0x208) * 3.6;
  fVar1 = *(float *)(iVar2 + 0x20c);
  if (fVar1 == 0.0) {
    fVar1 = 0.001;
  }
  if (0.0 < fVar3) {
    local_8 = fVar3 / fVar1;
  }
  fVar4 = (float10)FUN_00540fb0(0);
  fVar5 = (float10)FUN_00540fb0(1);
  return ((float10)1.0 - (float10)local_8) * (fVar5 - (float10)(float)fVar4) + (float10)(float)fVar4
  ;
}



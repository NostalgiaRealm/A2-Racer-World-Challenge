
/* ==== FUN_0042ff50 @ 0042ff50 ==== 
 * signature: undefined FUN_0042ff50(void)
 * body: 0042ff50-0043006b
 */

void __thiscall FUN_0042ff50(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_2 + 0x98);
  iVar3 = *(int *)(param_3 + 0x98);
  fVar4 = *(float *)(iVar2 + 0x168) + *(float *)(iVar2 + 0x160) + 1e-10;
  fVar5 = *(float *)(iVar3 + 0x168) + *(float *)(iVar3 + 0x160) + 1e-10;
  fVar6 = fVar5 + fVar4;
  if (*(float *)(iVar3 + 4) <= *(float *)(iVar2 + 4)) {
    local_4 = *(float *)(iVar3 + 4);
  }
  else {
    local_4 = *(float *)(iVar2 + 4);
  }
  fVar1 = fVar6 * *(float *)(param_1 + 0xc);
  local_4 = local_4 * *(float *)(param_1 + 0x10);
  if (local_4 < fVar1) {
    fVar1 = local_4;
  }
  if (fVar1 < *(float *)(param_1 + 0x14)) {
    fVar1 = *(float *)(param_1 + 0x14);
  }
  if (*(float *)(param_1 + 0x18) < fVar1) {
    fVar1 = *(float *)(param_1 + 0x18);
  }
  fVar1 = fVar1 - *(float *)(*(int *)(param_1 + 8) + 0xac) * fVar6;
  fVar6 = fVar6 * *(float *)(param_1 + 0x1c);
  if (fVar1 < fVar6) {
    fVar1 = fVar6;
  }
  fVar4 = fVar5 * 0.2 + fVar4;
  fVar5 = fVar4 * 0.18 + fVar5;
  fVar1 = (1.0 / (fVar5 + fVar4)) * fVar1;
  *param_4 = fVar4 * fVar1;
  *param_5 = fVar1 * fVar5;
  return;
}



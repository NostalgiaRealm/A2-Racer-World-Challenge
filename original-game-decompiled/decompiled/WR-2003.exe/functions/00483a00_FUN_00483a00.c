
/* ==== FUN_00483a00 @ 00483a00 ==== 
 * signature: undefined FUN_00483a00(void)
 * body: 00483a00-00483add
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00483a00(int param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float local_18 [4];
  float local_8;
  float local_4;
  
  *(float *)(param_1 + 0x10) = param_3;
  fVar5 = (float10)fptan((float10)param_2 * (float10)0.008726646);
  iVar1 = *(int *)(param_1 + 8);
  *(float *)(param_1 + 0xc) = param_2;
  pfVar3 = (float *)(iVar1 + 0x158);
  pfVar4 = local_18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  fVar6 = (float10)fptan((float10)param_3 * (float10)0.008726646);
  local_18[3] = (float)-fVar6;
  local_18[0] = -(float)fVar5;
  if (local_8 < local_4 / _DAT_00651d00) {
    local_8 = local_4 / _DAT_00651d00;
  }
  if (local_8 < _DAT_00651cfc) {
    local_8 = _DAT_00651cfc;
  }
  *(float *)(iVar1 + 0x168) = local_8;
  *(float *)(iVar1 + 0x158) = local_18[0];
  *(float *)(iVar1 + 0x15c) = (float)fVar5;
  *(float *)(iVar1 + 0x160) = (float)fVar6;
  *(float *)(iVar1 + 0x164) = local_18[3];
  *(float *)(iVar1 + 0x16c) = local_4;
  FUN_005734f0();
  return;
}



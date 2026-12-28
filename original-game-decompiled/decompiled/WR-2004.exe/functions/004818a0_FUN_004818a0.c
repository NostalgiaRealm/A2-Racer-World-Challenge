
/* ==== FUN_004818a0 @ 004818a0 ==== 
 * signature: undefined FUN_004818a0(void)
 * body: 004818a0-00481988
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004818a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_18 [4];
  float local_8;
  float local_4;
  
  if ((0 < param_2) && (param_2 < 3)) {
    iVar1 = *(int *)(param_1 + 8);
    pfVar3 = (float *)(iVar1 + 0x158);
    pfVar4 = local_18;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    local_18[2] = local_18[2] * 0.70710677;
    local_18[3] = local_18[3] * 0.70710677;
    local_18[0] = local_18[0] * 1.4142135;
    local_18[1] = local_18[1] * 1.4142135;
    if (local_8 < local_4 / _DAT_006436ec) {
      local_8 = local_4 / _DAT_006436ec;
    }
    if (local_8 < _DAT_006436e8) {
      local_8 = _DAT_006436e8;
    }
    *(float *)(iVar1 + 0x168) = local_8;
    *(float *)(iVar1 + 0x158) = local_18[0];
    *(float *)(iVar1 + 0x15c) = local_18[1];
    *(float *)(iVar1 + 0x160) = local_18[2];
    *(float *)(iVar1 + 0x164) = local_18[3];
    *(float *)(iVar1 + 0x16c) = local_4;
    FUN_0056df90();
  }
  return;
}



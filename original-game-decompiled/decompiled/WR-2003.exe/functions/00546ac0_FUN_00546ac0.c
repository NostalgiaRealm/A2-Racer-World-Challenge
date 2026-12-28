
/* ==== FUN_00546ac0 @ 00546ac0 ==== 
 * signature: undefined FUN_00546ac0(void)
 * body: 00546ac0-00546da2
 */

void __thiscall FUN_00546ac0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float10 fVar7;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
  local_30 = *(float *)(iVar1 + 0x1cc);
  local_2c = *(float *)(iVar1 + 0x1d8);
  local_28 = *(float *)(iVar1 + 0x1e4);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xa0) + 8);
  FUN_0040e7d0(*(float *)(iVar2 + 0x1c0) - *(float *)(iVar1 + 0x1c0),
               *(float *)(iVar2 + 0x1c4) - *(float *)(iVar1 + 0x1c4),
               *(float *)(iVar2 + 0x1c8) - *(float *)(iVar1 + 0x1c8));
  fVar4 = local_10 * local_28;
  fVar5 = local_14 * local_2c;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
  local_2c = *(float *)(iVar1 + 0x1dc);
  local_28 = *(float *)(iVar1 + 0x1e8);
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
  fVar4 = local_18 * local_30 + fVar5 + fVar4;
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xa0) + 8);
  local_30 = *(float *)(iVar1 + 0x1d0);
  FUN_0040e7d0(*(float *)(iVar3 + 0x1c0) - *(float *)(iVar2 + 0x1c0),
               *(float *)(iVar3 + 0x1c4) - *(float *)(iVar2 + 0x1c4),
               *(float *)(iVar3 + 0x1c8) - *(float *)(iVar2 + 0x1c8));
  if (local_18 * local_30 + local_14 * local_2c + local_10 * local_28 <= *(float *)(param_1 + 0x1c))
  {
    local_18 = *(float *)(param_1 + 0x24);
    if (fVar4 <= 0.0) {
      local_18 = -local_18;
      local_14 = *(float *)(param_1 + 0x20);
    }
    else {
      local_14 = *(float *)(param_1 + 0x20);
    }
  }
  else {
    local_18 = *(float *)(param_1 + 0x18);
    if (fVar4 <= 0.0) {
      local_18 = -local_18;
      local_14 = *(float *)(param_1 + 0x1c);
    }
    else {
      local_14 = *(float *)(param_1 + 0x1c);
    }
  }
  local_10 = 0.0;
  local_1c = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8) + 0x228);
  local_24 = local_18;
  local_20 = local_14;
  if (iVar1 == 0) {
    local_34 = 30.0;
  }
  else {
    fVar7 = (float10)FUN_004c5960(iVar1);
    local_34 = (float)fVar7;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xa0) + 8);
  pfVar6 = (float *)FUN_005b5030(&local_18,&local_24);
  local_4 = *(float *)(iVar1 + 0x1c8) - pfVar6[2];
  local_8 = *(float *)(iVar1 + 0x1c4) - pfVar6[1];
  local_c = *(float *)(iVar1 + 0x1c0) - *pfVar6;
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xa0) + 8);
  local_30 = *(float *)(iVar1 + 0x1d0);
  local_2c = *(float *)(iVar1 + 0x1dc);
  local_28 = *(float *)(iVar1 + 0x1e8);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x6c))
            (param_2,&local_c,&local_30,
             *(undefined4 *)
              (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xa0) + 8) + 0x208),
             local_34,0,1,0x3f800000,0x3f800000);
  return;
}



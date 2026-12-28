
/* ==== FUN_00548260 @ 00548260 ==== 
 * signature: undefined FUN_00548260(void)
 * body: 00548260-005485d2
 */

void __thiscall FUN_00548260(int param_1,undefined4 param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_24 [8];
  float local_4;
  
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  iVar2 = *(int *)(param_1 + 0x14);
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  fVar1 = *(float *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x98) + 0x20);
  FUN_004a0a20();
  local_54 = *(float *)(iVar2 + 0x98);
  local_50 = *(float *)(iVar2 + 0x9c);
  local_4c = *(undefined4 *)(iVar2 + 0xa0);
  FUN_004a0a20();
  puVar5 = (undefined4 *)(iVar2 + 0x68);
  puVar6 = local_24;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_005ad610(&local_30,&local_54,local_24);
  if (local_4 <= 0.7) {
    local_34 = 0.0;
    local_3c = ABS(local_54) * local_54 * fVar1 * -0.75;
    local_38 = ABS(local_50) * local_50 * fVar1 * -0.75;
    FUN_005ad610(&local_48,&local_3c,local_24);
    local_6c = local_48 + local_6c;
    local_68 = local_68 + local_44;
    local_64 = local_64 + local_40;
    local_60 = local_48 + local_60;
    local_5c = local_5c + local_44;
    local_58 = local_58 + local_40;
  }
  else {
    fVar3 = ABS(local_30) * local_30 * fVar1 * -1.5;
    local_6c = local_6c + fVar3;
    local_60 = local_60 + fVar3;
    fVar3 = param_3 - -1.0;
    if (fVar3 < 0.0 == (fVar3 == 0.0)) {
      if (fVar3 < 2.0) {
        fVar3 = 2.0 - fVar3 * 0.5;
      }
      else {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 2.0;
    }
    fVar3 = fVar3 * fVar1 * param_3 * 1.5;
    local_68 = local_68 + fVar3;
    local_5c = local_5c + fVar3;
    fVar3 = fVar1 * 5.0 * 0.5;
    FUN_004fa7b0(0,0,fVar3);
    local_6c = local_6c - local_3c;
    local_68 = local_68 - local_38;
    local_64 = local_64 - local_34;
    FUN_004fa7b0(0,0,fVar3);
    local_60 = local_60 - local_3c;
    local_5c = local_5c - local_38;
    local_58 = local_58 - local_34;
    FUN_0048f230(&local_3c);
    fVar3 = param_4 * 2.5 - local_34;
    local_38 = 0.0;
    local_34 = 0.0;
    local_3c = fVar3 * fVar1 * 3.0;
    local_6c = -local_3c + local_6c;
    FUN_004ba440(&local_3c);
  }
  FUN_005485e0(&local_6c,fVar1 * 5.0);
  FUN_005485e0(&local_60,fVar1 * 5.0);
  FUN_0048f500(&local_6c,*(undefined4 *)(param_1 + 0x34));
  FUN_0048f500(&local_60,*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x38) = local_2c;
  return;
}



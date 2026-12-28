
/* ==== FUN_004097b0 @ 004097b0 ==== 
 * signature: undefined FUN_004097b0(void)
 * body: 004097b0-00409886
 */

void __thiscall FUN_004097b0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [36];
  
  local_30 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x44);
  local_2c = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x48);
  local_28 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x4c);
  iVar1 = *(int *)(param_3 + 8);
  fVar2 = SQRT(local_30 * local_30 + local_28 * local_28 + local_2c * local_2c);
  if (fVar2 <= 1e-06) {
    local_30 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    local_30 = fVar2 * local_30;
    local_2c = fVar2 * local_2c;
    local_28 = local_28 * fVar2;
  }
  puVar3 = (undefined4 *)FUN_00550d80(local_24,&local_30);
  puVar5 = (undefined4 *)(iVar1 + 0x2c);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x4c);
  FUN_0056bf90(0,1);
  return;
}



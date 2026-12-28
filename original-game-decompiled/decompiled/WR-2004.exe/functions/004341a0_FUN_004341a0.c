
/* ==== FUN_004341a0 @ 004341a0 ==== 
 * signature: undefined FUN_004341a0(void)
 * body: 004341a0-004342d0
 */

void __thiscall FUN_004341a0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = *(float *)(param_1 + 0x70);
  if (fVar1 != 0.0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x98);
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x98);
    FUN_0041f970(param_1 + 0x28,&local_30);
    FUN_0041f970(param_1 + 0x58,&local_20);
    local_40 = local_30 - local_20;
    local_3c = local_2c - local_1c;
    local_38 = local_28 - local_18;
    FUN_0041e810();
    local_50 = fVar1 * *param_2;
    local_4c = local_3c * local_50;
    local_48 = local_38 * local_50;
    local_50 = local_40 * local_50;
    if (((*(byte *)(param_1 + 0x74) & 1) != 0) && (*(char *)(iVar3 + 0x7c) < '\b')) {
      FUN_00436320(&local_30,&local_50);
    }
    if (((*(byte *)(param_1 + 0x74) & 2) != 0) && (*(char *)(iVar2 + 0x7c) < '\b')) {
      local_10 = local_50 * -1.0;
      local_c = local_4c * -1.0;
      local_8 = local_48 * -1.0;
      FUN_00436320(&local_20,&local_10);
    }
  }
  return;
}



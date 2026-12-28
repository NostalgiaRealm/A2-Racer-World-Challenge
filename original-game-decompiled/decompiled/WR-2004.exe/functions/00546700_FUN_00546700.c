
/* ==== FUN_00546700 @ 00546700 ==== 
 * signature: undefined FUN_00546700(void)
 * body: 00546700-00546765
 */

void FUN_00546700(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 0x84);
  local_8 = *(float *)(param_1 + 0x88);
  local_4 = *(float *)(param_1 + 0x8c);
  puVar2 = (undefined4 *)(param_1 + 0x2c);
  puVar3 = (undefined4 *)(param_1 + 0x60);
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = *(float *)(param_1 + 0x84) - local_c;
  local_8 = *(float *)(param_1 + 0x88) - local_8;
  local_4 = *(float *)(param_1 + 0x8c) - local_4;
  FUN_00546770(param_1,&local_c);
  return;
}



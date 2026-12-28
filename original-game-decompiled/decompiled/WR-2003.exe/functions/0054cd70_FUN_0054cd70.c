
/* ==== FUN_0054cd70 @ 0054cd70 ==== 
 * signature: undefined FUN_0054cd70(void)
 * body: 0054cd70-0054cdba
 */

void FUN_0054cd70(int param_1,float *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 0x50) - *param_2;
  local_8 = *(float *)(param_1 + 0x54) - param_2[1];
  local_4 = *(float *)(param_1 + 0x58) - param_2[2];
  FUN_0054bf10(param_1,&local_c);
  puVar2 = (undefined4 *)(param_1 + 0x2c);
  puVar3 = (undefined4 *)(param_1 + 0x60);
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



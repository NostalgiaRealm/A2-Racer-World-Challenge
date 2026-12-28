
/* ==== FUN_0041d4c0 @ 0041d4c0 ==== 
 * signature: undefined FUN_0041d4c0(void)
 * body: 0041d4c0-0041d57b
 */

void __thiscall FUN_0041d4c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  *param_1 = &PTR_FUN_00615024;
  uVar1 = param_2[5];
  uVar2 = param_2[4];
  param_1[0xf] = param_2[6];
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar1;
  uVar1 = param_2[1];
  uVar2 = *param_2;
  param_1[3] = param_2[2];
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  param_1[0x11] = param_2[8];
  param_1[0x12] = param_2[9];
  param_1[9] = param_1[1];
  param_1[10] = param_1[2];
  param_1[0xb] = param_1[3];
  fVar3 = (float)param_1[0x11] * 0.5;
  param_1[0xb] = fVar3 * (float)param_1[0xf] + (float)param_1[0xb];
  param_1[9] = fVar3 * (float)param_1[0xd] + (float)param_1[9];
  param_1[10] = fVar3 * (float)param_1[0xe] + (float)param_1[10];
  fVar3 = (float)param_1[0x11];
  param_1[7] = fVar3 * (float)param_1[0xf] + (float)param_1[3];
  param_1[5] = fVar3 * (float)param_1[0xd] + (float)param_1[1];
  param_1[6] = fVar3 * (float)param_1[0xe] + (float)param_1[2];
  return;
}




/* ==== FUN_004d35a0 @ 004d35a0 ==== 
 * signature: undefined FUN_004d35a0(void)
 * body: 004d35a0-004d362e
 */

void __thiscall FUN_004d35a0(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 uVar2;
  
  switch(*(undefined4 *)(param_1 + 4)) {
  default:
    *(undefined4 *)(param_1 + 0x40) = *param_3;
    *(undefined4 *)(param_1 + 0x44) = param_3[1];
    uVar2 = param_3[2];
    break;
  case 2:
  case 3:
    *(undefined4 *)(param_1 + 0x40) = param_3[3];
    *(undefined4 *)(param_1 + 0x44) = param_3[4];
    uVar2 = param_3[5];
  }
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  fVar1 = *(float *)(param_2 + 0x58);
  *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x40) + fVar1;
  *(float *)(param_1 + 0x48) = (fVar1 + *(float *)(param_1 + 0x40)) - *(float *)(param_1 + 0x48);
  *(float *)(param_2 + 0x5c) = ABS((float)param_3[6]);
  *(float *)(param_1 + 0x4c) = 1.0 / (float)param_3[7];
  return;
}



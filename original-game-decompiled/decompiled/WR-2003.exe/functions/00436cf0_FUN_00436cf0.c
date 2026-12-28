
/* ==== FUN_00436cf0 @ 00436cf0 ==== 
 * signature: undefined FUN_00436cf0(void)
 * body: 00436cf0-00436d60
 */

void __thiscall FUN_00436cf0(int param_1,undefined4 param_2)

{
  float local_10;
  float local_c;
  float local_8;
  
  if (0x1ffffff < *(int *)(param_1 + 0x7c) * 0x1000000) {
    local_10 = *(float *)(param_1 + 0x24) + 0.1;
    local_c = *(float *)(param_1 + 0x28) + 0.1;
    local_8 = *(float *)(param_1 + 0x2c) + 0.1;
    FUN_00436d70(param_2,&local_10,*(float *)(param_1 + 0x44) + 0.1);
    return;
  }
  FUN_00436d70(param_2,param_1 + 0x24,*(undefined4 *)(param_1 + 0x44));
  return;
}



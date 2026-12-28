
/* ==== FUN_00435d80 @ 00435d80 ==== 
 * signature: undefined FUN_00435d80(void)
 * body: 00435d80-00435dea
 */

void __thiscall FUN_00435d80(int param_1,undefined4 param_2)

{
  float local_10;
  float local_c;
  float local_8;
  
  if ('\x01' < *(char *)(param_1 + 0x7c)) {
    local_10 = *(float *)(param_1 + 0x24) + 0.1;
    local_c = *(float *)(param_1 + 0x28) + 0.1;
    local_8 = *(float *)(param_1 + 0x2c) + 0.1;
    FUN_00435df0(param_2,&local_10,*(float *)(param_1 + 0x44) + 0.1);
    return;
  }
  FUN_00435df0(param_2,param_1 + 0x24,*(undefined4 *)(param_1 + 0x44));
  return;
}



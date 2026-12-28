
/* ==== FUN_00434000 @ 00434000 ==== 
 * signature: undefined FUN_00434000(void)
 * body: 00434000-004340e7
 */

void __thiscall FUN_00434000(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_40 [48];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_60 = *param_2;
  local_5c = param_2[1];
  local_58 = param_2[2];
  local_54 = param_2[3];
  local_70 = *param_3;
  local_6c = param_3[1];
  local_68 = param_3[2];
  local_64 = param_3[3];
  if ((*(uint *)(param_1 + 0x78) & 0xc00) == 0) {
    FUN_004242f0(local_40);
    local_10 = *param_3;
    local_c = param_3[1];
    local_8 = param_3[2];
    local_50 = -*(float *)(param_1 + 0x30);
    local_4c = -*(float *)(param_1 + 0x34);
    local_48 = -*(float *)(param_1 + 0x38);
    FUN_0041fff0(&local_50,&local_70);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00424920(param_2,*(int *)(param_1 + 0x2c));
  }
  FUN_00439080(&local_60,&local_70,param_4);
  return;
}



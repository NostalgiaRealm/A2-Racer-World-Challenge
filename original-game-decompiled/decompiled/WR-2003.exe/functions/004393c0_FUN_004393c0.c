
/* ==== FUN_004393c0 @ 004393c0 ==== 
 * signature: undefined FUN_004393c0(void)
 * body: 004393c0-00439474
 */

void FUN_004393c0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  float local_10;
  float local_c;
  int local_8;
  
  local_10 = *(float *)(param_1 + 0xac);
  if (local_10 <= 1e-10) {
    local_c = 1e+10;
  }
  else {
    local_c = 1.0 / local_10;
  }
  uVar1 = (uint)*(ushort *)(param_2 + 2);
  local_8 = param_1;
  while (uVar1 = uVar1 - 1, 1 < (int)uVar1) {
    FUN_00438650(&local_10,param_3);
  }
  if (uVar1 == 1) {
    FUN_00438650(&local_10,param_3);
  }
  else if (uVar1 != 0) {
    return;
  }
  FUN_00438650(&local_10,param_3);
  return;
}



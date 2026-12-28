
/* ==== FUN_00490410 @ 00490410 ==== 
 * signature: undefined FUN_00490410(void)
 * body: 00490410-004904b9
 */

void FUN_00490410(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_00401000(local_40,0x10,3,FUN_0042d8d0);
  FUN_0041f3b0();
  local_40[0] = *param_2;
  local_30 = param_2[3];
  local_20 = param_2[6];
  local_40[1] = param_2[1];
  local_2c = param_2[4];
  local_1c = param_2[7];
  local_40[2] = param_2[2];
  local_28 = param_2[5];
  local_18 = param_2[8];
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



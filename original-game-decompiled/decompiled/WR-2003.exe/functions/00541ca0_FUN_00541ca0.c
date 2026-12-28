
/* ==== FUN_00541ca0 @ 00541ca0 ==== 
 * signature: undefined FUN_00541ca0(void)
 * body: 00541ca0-00541d40
 */

bool __thiscall FUN_00541ca0(int param_1,undefined4 *param_2)

{
  int iVar1;
  float local_4;
  
  if (*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x284) < 0.5) {
    local_4 = 0.0;
  }
  else {
    local_4 = 0.5;
  }
  FUN_00499270(&param_2,*(undefined4 *)(param_1 + 0x148));
  if (param_2 != (undefined4 *)0x0) {
    FUN_0049c780(local_4);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return 0.0 < local_4;
}



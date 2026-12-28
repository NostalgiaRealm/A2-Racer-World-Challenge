
/* ==== FUN_00432bc0 @ 00432bc0 ==== 
 * signature: undefined FUN_00432bc0(void)
 * body: 00432bc0-00432c3f
 */

undefined4 * __thiscall FUN_00432bc0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[7];
  *param_1 = &PTR_FUN_0060950c;
  while (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
    puVar1 = (undefined4 *)param_1[7];
  }
  *param_1 = &PTR_FUN_00609504;
  if (param_1[4] != 0) {
    if (param_1[3] == 0) {
      *(undefined4 *)(param_1[4] + 0x1c) = param_1[2];
    }
    else {
      *(undefined4 *)(param_1[3] + 8) = param_1[2];
    }
    if (param_1[2] != 0) {
      *(undefined4 *)(param_1[2] + 0xc) = param_1[3];
    }
  }
  if (param_1[5] != 0) {
    thunk_FUN_00479b20(param_1[5]);
    param_1[5] = 0;
  }
  param_1[6] = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



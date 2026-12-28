
/* ==== FUN_005cbbb0 @ 005cbbb0 ==== 
 * signature: undefined FUN_005cbbb0(void)
 * body: 005cbbb0-005cbc2f
 */

undefined4 * __thiscall
FUN_005cbbb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_0060955c;
  FUN_00443ea0();
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x86) = 0;
  param_1[0x22] = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  param_1[0x25] = 0;
  param_1[0x1d] = param_2;
  param_1[0x1f] = param_4;
  *param_1 = &PTR_FUN_00614374;
  param_1[0x1e] = param_3;
  if (param_5 == 0) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = 0xbf800000;
  }
  param_1[0xd] = 0;
  param_1[0x20] = uVar1;
  param_1[0x1c] = 0x43700000;
  return param_1;
}



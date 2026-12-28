
/* ==== FUN_005489c0 @ 005489c0 ==== 
 * signature: undefined FUN_005489c0(void)
 * body: 005489c0-00548a40
 */

undefined4 * __thiscall
FUN_005489c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004c0ba0(param_2,param_4,param_5);
  param_1[0x4e] = param_3;
  FUN_0053f1d0();
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x62] = 0;
  *param_1 = &PTR_FUN_00610da4;
  iVar1 = thunk_FUN_00479a60(0x1c);
  if (iVar1 != 0) {
    uVar2 = FUN_00548630(param_1);
    param_1[0x60] = uVar2;
    return param_1;
  }
  param_1[0x60] = 0;
  return param_1;
}



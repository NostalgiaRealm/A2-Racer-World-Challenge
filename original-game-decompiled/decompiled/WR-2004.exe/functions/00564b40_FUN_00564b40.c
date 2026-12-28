
/* ==== FUN_00564b40 @ 00564b40 ==== 
 * signature: undefined FUN_00564b40(void)
 * body: 00564b40-00564bc7
 */

undefined4 * __thiscall FUN_00564b40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  uVar1 = thunk_FUN_00479a60(0x100);
  *param_1 = uVar1;
  uVar1 = thunk_FUN_00479a60(3);
  param_1[1] = uVar1;
  uVar1 = thunk_FUN_00479a60(0x100);
  param_1[2] = uVar1;
  uVar1 = thunk_FUN_00479a60(0x100);
  param_1[3] = uVar1;
  puVar2 = (undefined1 *)thunk_FUN_00479a60(0x100);
  param_1[4] = puVar2;
  *puVar2 = 0;
  FUN_00554e26(param_2,param_1[1],*param_1,param_1[3],param_1[2]);
  FUN_0060727d(param_1[1]);
  FUN_0060727d(*param_1);
  FUN_0060727d(param_1[3]);
  FUN_0060727d(param_1[2]);
  return param_1;
}



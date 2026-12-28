
/* ==== FUN_0047b310 @ 0047b310 ==== 
 * signature: undefined FUN_0047b310(void)
 * body: 0047b310-0047b371
 */

undefined4 * __thiscall FUN_0047b310(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(param_2);
  iVar1 = thunk_FUN_00479a60(0x10);
  if (iVar1 != 0) {
    uVar2 = FUN_0047c380(*param_3 + 6,*(ushort *)(*param_3 + 2) + 1);
    param_1[3] = uVar2;
    *param_1 = &PTR_FUN_0060b90c;
    return param_1;
  }
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0060b90c;
  return param_1;
}



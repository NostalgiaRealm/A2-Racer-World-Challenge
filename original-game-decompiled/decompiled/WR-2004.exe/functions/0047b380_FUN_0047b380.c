
/* ==== FUN_0047b380 @ 0047b380 ==== 
 * signature: undefined FUN_0047b380(void)
 * body: 0047b380-0047b3c5
 */

undefined4 * __thiscall FUN_0047b380(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_0060b90c;
  if (iVar1 != 0) {
    FUN_0047c4e0();
    thunk_FUN_00479b20(iVar1);
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}



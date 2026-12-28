
/* ==== FUN_00555b60 @ 00555b60 ==== 
 * signature: undefined FUN_00555b60(void)
 * body: 00555b60-00555b9c
 */

undefined4 * __thiscall FUN_00555b60(undefined4 *param_1,undefined4 *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00611574;
  sVar1 = _strlen((char *)*param_2);
  iVar2 = thunk_FUN_00479a60(sVar1 + 1);
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    FUN_00556290(iVar2,*param_2);
  }
  param_1[2] = 1;
  return param_1;
}



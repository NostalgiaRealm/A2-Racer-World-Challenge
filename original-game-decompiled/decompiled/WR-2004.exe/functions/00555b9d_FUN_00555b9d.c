
/* ==== FUN_00555b9d @ 00555b9d ==== 
 * signature: undefined FUN_00555b9d(void)
 * body: 00555b9d-00555be6
 */

undefined4 * __thiscall FUN_00555b9d(undefined4 *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00611574;
  iVar2 = *(int *)(param_2 + 8);
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    param_1[1] = *(undefined4 *)(param_2 + 4);
  }
  else {
    sVar1 = _strlen(*(char **)(param_2 + 4));
    iVar2 = thunk_FUN_00479a60(sVar1 + 1);
    param_1[1] = iVar2;
    if (iVar2 != 0) {
      FUN_00556290(iVar2,*(undefined4 *)(param_2 + 4));
    }
  }
  return param_1;
}



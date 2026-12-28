
/* ==== FUN_0055b6ed @ 0055b6ed ==== 
 * signature: undefined FUN_0055b6ed(void)
 * body: 0055b6ed-0055b736
 */

undefined4 * __thiscall FUN_0055b6ed(undefined4 *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061d48c;
  iVar2 = *(int *)(param_2 + 8);
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    param_1[1] = *(undefined4 *)(param_2 + 4);
  }
  else {
    sVar1 = _strlen(*(char **)(param_2 + 4));
    iVar2 = FUN_00423d90(sVar1 + 1);
    param_1[1] = iVar2;
    if (iVar2 != 0) {
      FUN_0055bde0(iVar2,*(undefined4 *)(param_2 + 4));
    }
  }
  return param_1;
}




/* ==== FUN_0055b6b0 @ 0055b6b0 ==== 
 * signature: undefined FUN_0055b6b0(void)
 * body: 0055b6b0-0055b6ec
 */

undefined4 * __thiscall FUN_0055b6b0(undefined4 *param_1,undefined4 *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061d48c;
  sVar1 = _strlen((char *)*param_2);
  iVar2 = FUN_00423d90(sVar1 + 1);
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    FUN_0055bde0(iVar2,*param_2);
  }
  param_1[2] = 1;
  return param_1;
}



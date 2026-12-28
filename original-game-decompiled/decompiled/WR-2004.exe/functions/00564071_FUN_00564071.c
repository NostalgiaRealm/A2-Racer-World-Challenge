
/* ==== FUN_00564071 @ 00564071 ==== 
 * signature: undefined FUN_00564071(void)
 * body: 00564071-0056409b
 */

undefined4 FUN_00564071(char *param_1)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  if (param_1 != (char *)0x0) {
    sVar1 = _strlen(param_1);
    pvVar2 = _malloc(sVar1 + 1);
    if (pvVar2 != (void *)0x0) {
      uVar3 = FUN_00556290(pvVar2,param_1);
      return uVar3;
    }
  }
  return 0;
}



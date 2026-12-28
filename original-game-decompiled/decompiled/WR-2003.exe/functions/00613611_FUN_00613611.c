
/* ==== FUN_00613611 @ 00613611 ==== 
 * signature: undefined FUN_00613611(void)
 * body: 00613611-00613653
 */

int FUN_00613611(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  sVar1 = _strlen(param_1);
  uVar2 = FUN_0055d1b5(param_2);
  sVar3 = FUN_0055a646(param_1,1,sVar1,param_2);
  FUN_0055d242(uVar2,param_2);
  return (sVar3 == sVar1) - 1;
}



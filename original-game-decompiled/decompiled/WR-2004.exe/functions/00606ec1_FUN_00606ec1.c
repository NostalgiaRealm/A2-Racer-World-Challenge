
/* ==== FUN_00606ec1 @ 00606ec1 ==== 
 * signature: undefined FUN_00606ec1(void)
 * body: 00606ec1-00606f03
 */

int FUN_00606ec1(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  sVar1 = _strlen(param_1);
  uVar2 = FUN_00557665(param_2);
  sVar3 = FUN_00554af6(param_1,1,sVar1,param_2);
  FUN_005576f2(uVar2,param_2);
  return (sVar3 == sVar1) - 1;
}



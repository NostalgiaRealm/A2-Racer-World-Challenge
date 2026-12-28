
/* ==== FUN_0059bc00 @ 0059bc00 ==== 
 * signature: undefined FUN_0059bc00(void)
 * body: 0059bc00-0059bcdb
 */

undefined4 FUN_0059bc00(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = FUN_00423d90(~uVar3 + 0x15);
  switch(param_2) {
  case 0:
    FUN_005595ff(uVar2,s__s___TEST_NEVER_00652e14,param_1);
    return uVar2;
  case 1:
    FUN_005595ff(uVar2,s__s___TEST_LESS_00652e04,param_1);
    return uVar2;
  case 2:
    FUN_005595ff(uVar2,s__s___TEST_EQUAL_00652df4,param_1);
    return uVar2;
  case 3:
    FUN_005595ff(uVar2,s__s___TEST_LESSEQUAL_00652de0,param_1);
    return uVar2;
  case 4:
    FUN_005595ff(uVar2,s__s___TEST_GREATER_00652dcc,param_1);
    return uVar2;
  case 5:
    FUN_005595ff(uVar2,s__s___TEST_NOTEQUAL_00652db8,param_1);
    return uVar2;
  case 6:
    FUN_005595ff(uVar2,s__s___TEST_GREATEREQUAL_00652da0,param_1);
    return uVar2;
  case 7:
    FUN_005595ff(uVar2,s__s___TEST_ALWAYS_00652d8c,param_1);
  }
  return uVar2;
}



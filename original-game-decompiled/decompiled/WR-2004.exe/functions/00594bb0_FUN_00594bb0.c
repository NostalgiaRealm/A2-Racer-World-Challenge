
/* ==== FUN_00594bb0 @ 00594bb0 ==== 
 * signature: undefined FUN_00594bb0(void)
 * body: 00594bb0-00594c8b
 */

undefined4 FUN_00594bb0(char *param_1,undefined4 param_2)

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
  uVar2 = thunk_FUN_00479a60(~uVar3 + 0x15);
  switch(param_2) {
  case 0:
    FUN_00553aaf(uVar2,s__s___TEST_NEVER_0064479c,param_1);
    return uVar2;
  case 1:
    FUN_00553aaf(uVar2,s__s___TEST_LESS_0064478c,param_1);
    return uVar2;
  case 2:
    FUN_00553aaf(uVar2,s__s___TEST_EQUAL_0064477c,param_1);
    return uVar2;
  case 3:
    FUN_00553aaf(uVar2,s__s___TEST_LESSEQUAL_00644768,param_1);
    return uVar2;
  case 4:
    FUN_00553aaf(uVar2,s__s___TEST_GREATER_00644754,param_1);
    return uVar2;
  case 5:
    FUN_00553aaf(uVar2,s__s___TEST_NOTEQUAL_00644740,param_1);
    return uVar2;
  case 6:
    FUN_00553aaf(uVar2,s__s___TEST_GREATEREQUAL_00644728,param_1);
    return uVar2;
  case 7:
    FUN_00553aaf(uVar2,s__s___TEST_ALWAYS_00644714,param_1);
  }
  return uVar2;
}



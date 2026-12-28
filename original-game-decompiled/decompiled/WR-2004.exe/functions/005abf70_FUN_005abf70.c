
/* ==== FUN_005abf70 @ 005abf70 ==== 
 * signature: undefined FUN_005abf70(void)
 * body: 005abf70-005abfa7
 */

undefined4 FUN_005abf70(char *param_1,undefined2 param_2)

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
  uVar2 = thunk_FUN_00479a60(~uVar3 + 8);
  FUN_00553aaf(uVar2,s__s____hu_00643a54,param_1,param_2);
  return uVar2;
}



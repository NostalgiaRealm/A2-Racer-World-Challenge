
/* ==== FUN_005abff0 @ 005abff0 ==== 
 * signature: undefined FUN_005abff0(void)
 * body: 005abff0-005ac026
 */

undefined4 FUN_005abff0(char *param_1,undefined4 param_2)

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
  uVar2 = thunk_FUN_00479a60(~uVar3 + 0xd);
  FUN_00553aaf(uVar2,s__s____u_00643cb8,param_1,param_2);
  return uVar2;
}




/* ==== FUN_005abe50 @ 005abe50 ==== 
 * signature: undefined FUN_005abe50(void)
 * body: 005abe50-005abe81
 */

undefined4 FUN_005abe50(char *param_1)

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
  FUN_00553aaf(uVar2,s______s_____006438ac,param_1);
  return uVar2;
}



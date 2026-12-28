
/* ==== FUN_005ac030 @ 005ac030 ==== 
 * signature: undefined FUN_005ac030(void)
 * body: 005ac030-005ac069
 */

undefined4 FUN_005ac030(char *param_1,float param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = -1;
  pcVar4 = param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar2,s__s____g_00643a60,param_1,(double)param_2);
  return uVar2;
}



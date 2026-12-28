
/* ==== FUN_005abfb0 @ 005abfb0 ==== 
 * signature: undefined FUN_005abfb0(void)
 * body: 005abfb0-005abfe6
 */

undefined4 FUN_005abfb0(char *param_1,undefined4 param_2)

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
  uVar2 = thunk_FUN_00479a60(~uVar3 + 0xe);
  FUN_00553aaf(uVar2,s__s____d_00644b08,param_1,param_2);
  return uVar2;
}



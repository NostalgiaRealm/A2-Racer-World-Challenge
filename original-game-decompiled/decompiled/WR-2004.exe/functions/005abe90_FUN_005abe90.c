
/* ==== FUN_005abe90 @ 005abe90 ==== 
 * signature: undefined FUN_005abe90(void)
 * body: 005abe90-005abee0
 */

undefined4 FUN_005abe90(char *param_1,char param_2)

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
  if (param_2 != '\0') {
    FUN_00553aaf(uVar2,s__s___true_00643894,param_1);
    return uVar2;
  }
  FUN_00553aaf(uVar2,s__s___false_00643888,param_1);
  return uVar2;
}




/* ==== FUN_006061b0 @ 006061b0 ==== 
 * signature: undefined FUN_006061b0(void)
 * body: 006061b0-00606213
 */

uint FUN_006061b0(undefined4 param_1,int param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = FUN_00605d70(param_1,param_2,&param_1,&param_2);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  uVar2 = 0xffffffff;
  pcVar4 = param_3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (~uVar2 - 1 == param_2) {
    iVar3 = FUN_0047c8f0(param_3,~uVar2 - 1,param_1,param_2,param_4);
    if (iVar3 == 0) {
      return 1;
    }
  }
  return 0;
}



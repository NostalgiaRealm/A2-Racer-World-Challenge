
/* ==== FUN_005fa020 @ 005fa020 ==== 
 * signature: undefined FUN_005fa020(void)
 * body: 005fa020-005fa083
 */

undefined1 FUN_005fa020(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 uVar6;
  
  cVar1 = FUN_005f9c30(param_1,param_2,&param_1,&param_2);
  if (cVar1 == '\0') {
    uVar3 = 0xffffffff;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar4 = ~uVar3 - 1;
    uVar6 = 0;
    pcVar5 = param_3;
  }
  else {
    uVar6 = 1;
    iVar4 = param_2;
    pcVar5 = param_1;
  }
  uVar2 = FUN_00475d80(pcVar5,0,iVar4);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  return uVar6;
}



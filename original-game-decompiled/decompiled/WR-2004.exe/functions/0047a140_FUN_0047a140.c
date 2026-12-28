
/* ==== FUN_0047a140 @ 0047a140 ==== 
 * signature: undefined FUN_0047a140(void)
 * body: 0047a140-0047a164
 */

int FUN_0047a140(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 1;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    if (cVar2 == param_2) {
      iVar3 = iVar3 + 1;
    }
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  return iVar3;
}



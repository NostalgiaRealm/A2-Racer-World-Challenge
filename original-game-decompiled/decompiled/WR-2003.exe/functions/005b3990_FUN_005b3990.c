
/* ==== FUN_005b3990 @ 005b3990 ==== 
 * signature: undefined FUN_005b3990(void)
 * body: 005b3990-005b39c9
 */

undefined4 FUN_005b3990(char *param_1,float param_2)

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
  uVar2 = FUN_00423d90();
  FUN_005595ff(uVar2,s__s____g_00652078,param_1,(double)param_2);
  return uVar2;
}



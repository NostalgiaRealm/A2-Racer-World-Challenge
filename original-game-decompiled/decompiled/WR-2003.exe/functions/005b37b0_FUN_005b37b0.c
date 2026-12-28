
/* ==== FUN_005b37b0 @ 005b37b0 ==== 
 * signature: undefined FUN_005b37b0(void)
 * body: 005b37b0-005b37e4
 */

undefined4 FUN_005b37b0(char *param_1)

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
  uVar2 = FUN_00423d90(~uVar3 + 8);
  FUN_005595ff(uVar2,s______s_____00651ec0,param_1);
  return uVar2;
}



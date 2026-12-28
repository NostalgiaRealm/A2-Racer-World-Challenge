
/* ==== FUN_005b3850 @ 005b3850 ==== 
 * signature: undefined FUN_005b3850(void)
 * body: 005b3850-005b388e
 */

undefined4 FUN_005b3850(char *param_1,undefined1 param_2)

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
  uVar2 = FUN_00423d90(~uVar3 + 6);
  FUN_005595ff(uVar2,s__s____u_006522d4,param_1,param_2);
  return uVar2;
}




/* ==== FUN_00478200 @ 00478200 ==== 
 * signature: undefined FUN_00478200(void)
 * body: 00478200-00478221
 */

void FUN_00478200(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004773d0(param_1,~uVar2 - 1);
  return;
}



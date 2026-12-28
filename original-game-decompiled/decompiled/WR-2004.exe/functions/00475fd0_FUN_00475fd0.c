
/* ==== FUN_00475fd0 @ 00475fd0 ==== 
 * signature: undefined FUN_00475fd0(void)
 * body: 00475fd0-00475ff1
 */

void FUN_00475fd0(char *param_1)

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
  FUN_00475260(param_1,~uVar2 - 1);
  return;
}



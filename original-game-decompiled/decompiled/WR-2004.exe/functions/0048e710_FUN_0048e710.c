
/* ==== FUN_0048e710 @ 0048e710 ==== 
 * signature: undefined FUN_0048e710(void)
 * body: 0048e710-0048e76a
 */

void __thiscall FUN_0048e710(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char local_34 [52];
  
  FUN_005560cf(param_2,local_34,10);
  uVar2 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  pcVar3 = local_34;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (~uVar2 - 1 < 8) {
    FUN_0042ab10(local_34);
    return;
  }
  FUN_0042ab10(&DAT_006328d0);
  return;
}



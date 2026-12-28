
/* ==== FUN_00490a10 @ 00490a10 ==== 
 * signature: undefined FUN_00490a10(void)
 * body: 00490a10-00490a6a
 */

void __thiscall FUN_00490a10(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char local_34 [52];
  
  FUN_0055bc1f(param_2,local_34,10);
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
    FUN_0042b600(local_34);
    return;
  }
  FUN_0042b600(&DAT_00640bf0);
  return;
}



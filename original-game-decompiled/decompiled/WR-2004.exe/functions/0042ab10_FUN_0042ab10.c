
/* ==== FUN_0042ab10 @ 0042ab10 ==== 
 * signature: undefined FUN_0042ab10(void)
 * body: 0042ab10-0042ab4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042ab10(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (8 < ~uVar2 - 1) {
    _DAT_00000000 = 0;
  }
  _strncpy((char *)(param_1 + 4),param_2,8);
  return;
}



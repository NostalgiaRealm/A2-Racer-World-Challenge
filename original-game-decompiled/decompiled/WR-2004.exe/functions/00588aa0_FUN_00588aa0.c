
/* ==== FUN_00588aa0 @ 00588aa0 ==== 
 * signature: undefined FUN_00588aa0(void)
 * body: 00588aa0-00588aef
 */

void __thiscall FUN_00588aa0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 8));
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  uVar3 = 0xffffffff;
  pcVar2 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)thunk_FUN_00479a60(~uVar3);
  *(char **)(param_1 + 8) = pcVar2;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}



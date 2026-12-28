
/* ==== FUN_005b1480 @ 005b1480 ==== 
 * signature: undefined FUN_005b1480(void)
 * body: 005b1480-005b150a
 */

void __thiscall FUN_005b1480(int param_1,undefined4 *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  char *local_14;
  char *local_10;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *param_2 = param_3;
  }
  else {
    uVar3 = 0xffffffff;
    pcVar4 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar2 = thunk_FUN_00479a60(~uVar3);
    *param_2 = uVar2;
    local_10 = param_3;
    local_14 = (char *)*param_2;
    do {
      cVar1 = *local_10;
      *local_14 = cVar1;
      local_10 = local_10 + 1;
      local_14 = local_14 + 1;
    } while (cVar1 != '\0');
  }
  param_2[1] = param_4;
  return;
}




/* ==== FUN_005b1ad0 @ 005b1ad0 ==== 
 * signature: undefined FUN_005b1ad0(void)
 * body: 005b1ad0-005b1b90
 */

void __thiscall FUN_005b1ad0(int param_1,undefined4 *param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  char *local_28;
  char *local_24;
  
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
    local_24 = param_3;
    local_28 = (char *)*param_2;
    do {
      cVar1 = *local_24;
      *local_28 = cVar1;
      local_24 = local_24 + 1;
      local_28 = local_28 + 1;
    } while (cVar1 != '\0');
  }
  if (param_4 != 0) {
    FUN_005384b0();
  }
  if (param_2[1] != 0) {
    FUN_00401960();
  }
  param_2[1] = param_4;
  if (param_4 != 0) {
    FUN_00401960();
  }
  return;
}



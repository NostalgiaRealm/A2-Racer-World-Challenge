
/* ==== FUN_0045bf60 @ 0045bf60 ==== 
 * signature: undefined FUN_0045bf60(void)
 * body: 0045bf60-0045c003
 */

undefined4 * __thiscall
FUN_0045bf60(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  *param_1 = &PTR_FUN_00609edc;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    uVar3 = 0xffffffff;
    pcVar2 = s_NetImmerse_Application_0062f998;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)thunk_FUN_00479a60(~uVar3);
    param_1[4] = pcVar2;
    pcVar4 = s_NetImmerse_Application_0062f998;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else {
    uVar3 = 0xffffffff;
    pcVar2 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)thunk_FUN_00479a60(~uVar3);
    param_1[4] = pcVar2;
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  param_1[6] = param_3;
  param_1[5] = param_3;
  param_1[8] = param_4;
  param_1[7] = param_4;
  param_1[0xb] = param_6;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[9] = param_5;
  return param_1;
}



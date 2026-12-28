
/* ==== FUN_004fe150 @ 004fe150 ==== 
 * signature: undefined FUN_004fe150(void)
 * body: 004fe150-004fe2a1
 */

void FUN_004fe150(char *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *local_4;
  
  local_4 = (char *)0x0;
  iVar2 = FUN_0055a250(param_1,0x3a);
  if (iVar2 == 0) {
    if (param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
  }
  else {
    sVar3 = (iVar2 - (int)param_1) + 1;
    if (param_2 != (char *)0x0) {
      _strncpy(param_2,param_1,sVar3);
      param_2[sVar3] = '\0';
    }
    param_1 = param_1 + sVar3;
  }
  cVar1 = *param_1;
  param_2 = (char *)0x0;
  pcVar4 = param_1;
  if (cVar1 != '\0') {
    do {
      if ((cVar1 == '/') || (cVar1 == '\\')) {
        param_2 = pcVar4 + 1;
      }
      else if (cVar1 == '.') {
        local_4 = pcVar4;
      }
      cVar1 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (param_2 != (char *)0x0) {
      if (param_3 != (char *)0x0) {
        sVar3 = (int)param_2 - (int)param_1;
        if (0xfe < (int)sVar3) {
          sVar3 = 0xff;
        }
        _strncpy(param_3,param_1,sVar3);
        param_3[sVar3] = '\0';
      }
      goto LAB_004fe206;
    }
  }
  param_2 = param_1;
  if (param_3 != (char *)0x0) {
    *param_3 = '\0';
  }
LAB_004fe206:
  if ((local_4 == (char *)0x0) || (local_4 < param_2)) {
    if (param_4 != (char *)0x0) {
      sVar3 = (int)pcVar4 - (int)param_2;
      if (0x3e < (int)sVar3) {
        sVar3 = 0x3f;
      }
      _strncpy(param_4,param_2,sVar3);
      param_4[sVar3] = '\0';
    }
    if (param_5 != (char *)0x0) {
      *param_5 = '\0';
    }
  }
  else {
    if (param_4 != (char *)0x0) {
      sVar3 = (int)local_4 - (int)param_2;
      if (0x3e < (int)sVar3) {
        sVar3 = 0x3f;
      }
      _strncpy(param_4,param_2,sVar3);
      param_4[sVar3] = '\0';
    }
    if (param_5 != (char *)0x0) {
      sVar3 = (int)pcVar4 - (int)local_4;
      if (0xe < (int)sVar3) {
        sVar3 = 0xf;
      }
      _strncpy(param_5,local_4,sVar3);
      param_5[sVar3] = '\0';
      return;
    }
  }
  return;
}



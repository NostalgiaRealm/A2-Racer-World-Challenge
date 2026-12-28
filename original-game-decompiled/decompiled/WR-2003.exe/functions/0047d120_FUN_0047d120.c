
/* ==== FUN_0047d120 @ 0047d120 ==== 
 * signature: undefined FUN_0047d120(void)
 * body: 0047d120-0047d1e9
 */

byte FUN_0047d120(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = *param_1;
  if ((cVar2 == '0') && (param_1[1] == '\0')) {
    return 0;
  }
  if ((cVar2 != '1') || (param_1[1] != '\0')) {
    iVar3 = FUN_0055a1ab((int)cVar2);
    while (iVar3 != 0) {
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      iVar3 = FUN_0055a1ab((int)*pcVar1);
    }
    iVar3 = FUN_0055a183((int)*param_1);
    if (((iVar3 == 0) && (cVar2 = *param_1, cVar2 != '-')) && (cVar2 != '+')) {
      if ((cVar2 == 'f') || (cVar2 == 'F')) {
        iVar3 = __strcmpi(param_1,s_false_0063fe3c);
        return -(iVar3 != 0) & 2;
      }
      if ((cVar2 != 't') && (cVar2 != 'T')) {
        return 2;
      }
      iVar3 = __strcmpi(param_1,&DAT_0063fe44);
      return (-(iVar3 != 0) & 2U) + 1;
    }
    iVar3 = FUN_00559778(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    if (iVar3 != 1) {
      return 3;
    }
  }
  return 1;
}



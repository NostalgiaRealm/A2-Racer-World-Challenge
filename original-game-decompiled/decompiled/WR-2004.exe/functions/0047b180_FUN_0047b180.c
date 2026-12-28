
/* ==== FUN_0047b180 @ 0047b180 ==== 
 * signature: undefined FUN_0047b180(void)
 * body: 0047b180-0047b249
 */

byte FUN_0047b180(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = *param_1;
  if ((cVar2 == '0') && (param_1[1] == '\0')) {
    return 0;
  }
  if ((cVar2 != '1') || (param_1[1] != '\0')) {
    iVar3 = FUN_0055465b((int)cVar2);
    while (iVar3 != 0) {
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      iVar3 = FUN_0055465b((int)*pcVar1);
    }
    iVar3 = FUN_00554633((int)*param_1);
    if (((iVar3 == 0) && (cVar2 = *param_1, cVar2 != '-')) && (cVar2 != '+')) {
      if ((cVar2 == 'f') || (cVar2 == 'F')) {
        iVar3 = __strcmpi(param_1,s_false_00631b70);
        return -(iVar3 != 0) & 2;
      }
      if ((cVar2 != 't') && (cVar2 != 'T')) {
        return 2;
      }
      iVar3 = __strcmpi(param_1,&DAT_00631b78);
      return (-(iVar3 != 0) & 2U) + 1;
    }
    iVar3 = FUN_00553c28(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    if (iVar3 != 1) {
      return 3;
    }
  }
  return 1;
}



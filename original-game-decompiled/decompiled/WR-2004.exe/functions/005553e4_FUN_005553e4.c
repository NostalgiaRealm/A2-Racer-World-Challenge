
/* ==== FUN_005553e4 @ 005553e4 ==== 
 * signature: undefined FUN_005553e4(void)
 * body: 005553e4-0055543d
 */

void FUN_005553e4(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_005547bc((int)*param_1);
  if (iVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_00640f1c < 2) {
        uVar4 = (byte)PTR_DAT_00640d10[*param_1 * 2] & 4;
      }
      else {
        uVar4 = FUN_00558a29((int)*param_1,4);
      }
    } while (uVar4 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_00640f20;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



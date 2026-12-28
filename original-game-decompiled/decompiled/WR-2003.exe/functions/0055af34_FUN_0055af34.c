
/* ==== FUN_0055af34 @ 0055af34 ==== 
 * signature: undefined FUN_0055af34(void)
 * body: 0055af34-0055af8d
 */

void FUN_0055af34(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_0055a30c((int)*param_1);
  if (iVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0064f52c < 2) {
        uVar4 = (byte)PTR_DAT_0064f320[*param_1 * 2] & 4;
      }
      else {
        uVar4 = FUN_0055e54e((int)*param_1,4);
      }
    } while (uVar4 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0064f530;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}




/* ==== FUN_0055a450 @ 0055a450 ==== 
 * signature: undefined FUN_0055a450(void)
 * body: 0055a450-0055a4c3
 */

void FUN_0055a450(uint param_1)

{
  int iVar1;
  uint dwBytes;
  
  if (DAT_0067fbe8 == 3) {
    if ((param_1 <= DAT_0067fbe0) && (iVar1 = FUN_00560972(param_1), iVar1 != 0)) {
      return;
    }
  }
  else if (DAT_0067fbe8 == 2) {
    if (param_1 == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = param_1 + 0xf & 0xfffffff0;
    }
    if ((dwBytes <= DAT_006516d4) && (iVar1 = FUN_00561415(dwBytes >> 4), iVar1 != 0)) {
      return;
    }
    goto LAB_0055a4b3;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  dwBytes = param_1 + 0xf & 0xfffffff0;
LAB_0055a4b3:
  HeapAlloc(DAT_0067fbe4,0,dwBytes);
  return;
}




/* ==== FUN_00554900 @ 00554900 ==== 
 * signature: undefined FUN_00554900(void)
 * body: 00554900-00554973
 */

void FUN_00554900(uint param_1)

{
  int iVar1;
  uint dwBytes;
  
  if (DAT_00671528 == 3) {
    if ((param_1 <= DAT_00671520) && (iVar1 = FUN_0055ae42(param_1), iVar1 != 0)) {
      return;
    }
  }
  else if (DAT_00671528 == 2) {
    if (param_1 == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = param_1 + 0xf & 0xfffffff0;
    }
    if ((dwBytes <= DAT_006430c4) && (iVar1 = FUN_0055b8e5(dwBytes >> 4), iVar1 != 0)) {
      return;
    }
    goto LAB_00554963;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  dwBytes = param_1 + 0xf & 0xfffffff0;
LAB_00554963:
  HeapAlloc(DAT_00671524,0,dwBytes);
  return;
}



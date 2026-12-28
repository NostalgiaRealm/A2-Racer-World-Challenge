
/* ==== FUN_0058f5d0 @ 0058f5d0 ==== 
 * signature: undefined FUN_0058f5d0(void)
 * body: 0058f5d0-0058f63a
 */

undefined4 FUN_0058f5d0(char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,&DAT_006445ac);
  if (iVar1 != 0) {
    iVar1 = __strcmpi(param_1,&DAT_006445a4);
    if (iVar1 != 0) {
      iVar1 = __strcmpi(param_1,s__rgba_0064459c);
      if (iVar1 != 0) {
        iVar1 = __strcmpi(param_1,&DAT_00644594);
        if (iVar1 != 0) {
          iVar1 = __strcmpi(param_1,s__inta_0064458c);
          if (iVar1 != 0) {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}



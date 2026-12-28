
/* ==== FUN_00596260 @ 00596260 ==== 
 * signature: undefined FUN_00596260(void)
 * body: 00596260-005962ca
 */

uint FUN_00596260(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00569c70(param_1,&DAT_00652c18);
  if (iVar1 != 0) {
    iVar1 = FUN_00569c70(param_1,&DAT_00652c10);
    if (iVar1 != 0) {
      iVar1 = FUN_00569c70(param_1,s__rgba_00652c08);
      if (iVar1 != 0) {
        iVar1 = FUN_00569c70(param_1,&DAT_00652c00);
        if (iVar1 != 0) {
          uVar2 = FUN_00569c70(param_1,s__inta_00652bf8);
          if (uVar2 != 0) {
            return uVar2 & 0xffffff00;
          }
        }
      }
    }
  }
  return 1;
}



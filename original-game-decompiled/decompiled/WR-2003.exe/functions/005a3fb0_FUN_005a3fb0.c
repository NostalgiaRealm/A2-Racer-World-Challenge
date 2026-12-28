
/* ==== FUN_005a3fb0 @ 005a3fb0 ==== 
 * signature: undefined FUN_005a3fb0(void)
 * body: 005a3fb0-005a3fe4
 */

uint FUN_005a3fb0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00569c70(param_1,&DAT_006535ec);
  if (iVar1 != 0) {
    uVar2 = FUN_00569c70(param_1,s__targa_006535e4);
    if (uVar2 != 0) {
      return uVar2 & 0xffffff00;
    }
  }
  return 1;
}



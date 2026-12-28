
/* ==== FUN_0051a405 @ 0051a405 ==== 
 * signature: undefined FUN_0051a405(void)
 * body: 0051a405-0051a465
 */

undefined4 FUN_0051a405(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = thunk_FUN_00479a60(0x2c);
  if (iVar1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_0051a8e4(param_1);
  }
  FUN_0051aa33(&DAT_00657dec,1);
  FUN_0051aa33(&DAT_00657e2c,1);
  return local_14;
}



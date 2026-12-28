
/* ==== FUN_00542f60 @ 00542f60 ==== 
 * signature: undefined FUN_00542f60(void)
 * body: 00542f60-00542f82
 */

undefined4 FUN_00542f60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00479a60(0x68);
  if (iVar1 != 0) {
    uVar2 = FUN_00542800(param_1,param_2);
    return uVar2;
  }
  return 0;
}



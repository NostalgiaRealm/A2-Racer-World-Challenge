
/* ==== FUN_00407e05 @ 00407e05 ==== 
 * signature: undefined4 __register FUN_00407e05(byte * param_1, undefined4 param_2, int param_3)
 * body: 00407e05-00407e07
 */

undefined4 FUN_00407e05(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iStack_8;
  
  iStack_8 = param_3;
  uVar1 = FUN_00402a98(param_1,&iStack_8);
  if (iStack_8 != 0) {
    uVar1 = param_2;
  }
  return uVar1;
}



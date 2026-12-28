
/* ==== FUN_00429405 @ 00429405 ==== 
 * signature: undefined4 __register FUN_00429405(int param_1, int param_2)
 * body: 00429405-00429407
 */

undefined4 FUN_00429405(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(undefined4 **)(param_1 + 0x140) == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0040f19c(*(undefined4 **)(param_1 + 0x140),param_2);
  }
  return uVar1;
}



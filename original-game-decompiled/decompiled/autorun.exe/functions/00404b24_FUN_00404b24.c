
/* ==== FUN_00404b24 @ 00404b24 ==== 
 * signature: undefined4 __register FUN_00404b24(int param_1)
 * body: 00404b24-00404b2b
 */

undefined4 FUN_00404b24(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + -4);
  }
  return uVar1;
}



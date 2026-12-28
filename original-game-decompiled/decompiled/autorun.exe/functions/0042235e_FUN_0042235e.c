
/* ==== FUN_0042235e @ 0042235e ==== 
 * signature: undefined2 __register FUN_0042235e(int param_1, char param_2)
 * body: 0042235e-0042235f
 */

undefined2 FUN_0042235e(int param_1,char param_2)

{
  undefined2 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = 0xfff3;
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x38) + 0x6a);
  }
  return uVar1;
}



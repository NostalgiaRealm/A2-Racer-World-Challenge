
/* ==== FUN_00422360 @ 00422360 ==== 
 * signature: undefined2 __register FUN_00422360(int param_1, char param_2)
 * body: 00422360-00422377
 */

undefined2 FUN_00422360(int param_1,char param_2)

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



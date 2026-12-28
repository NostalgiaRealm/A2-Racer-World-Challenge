
/* ==== FUN_0040e75c @ 0040e75c ==== 
 * signature: undefined4 __register FUN_0040e75c(int param_1)
 * body: 0040e75c-0040e766
 */

undefined4 FUN_0040e75c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + -0x38) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + -0x38) + 2);
  }
  return uVar1;
}



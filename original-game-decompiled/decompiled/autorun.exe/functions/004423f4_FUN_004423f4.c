
/* ==== FUN_004423f4 @ 004423f4 ==== 
 * signature: undefined4 __register FUN_004423f4(int param_1, undefined4 param_2)
 * body: 004423f4-00442422
 */

undefined4 FUN_004423f4(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_2);
    if (cVar2 != '\0') {
      FUN_004431a8(param_1);
    }
  }
  return 0;
}



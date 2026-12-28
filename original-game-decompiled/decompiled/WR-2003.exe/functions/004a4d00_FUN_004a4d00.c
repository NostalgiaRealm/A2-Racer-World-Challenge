
/* ==== FUN_004a4d00 @ 004a4d00 ==== 
 * signature: undefined FUN_004a4d00(void)
 * body: 004a4d00-004a4d25
 */

undefined4 FUN_004a4d00(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x34);
  if (((piVar1 != (int *)0x0) && (piVar1[10] != 0)) && (*(char *)(piVar1[10] + 0x41) != '\0')) {
    (**(code **)(*piVar1 + 0x28))(param_1);
  }
  return 0;
}




/* ==== FUN_004a2880 @ 004a2880 ==== 
 * signature: undefined FUN_004a2880(void)
 * body: 004a2880-004a28a5
 */

undefined4 FUN_004a2880(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x34);
  if (((piVar1 != (int *)0x0) && (piVar1[10] != 0)) && (*(char *)(piVar1[10] + 0x41) != '\0')) {
    (**(code **)(*piVar1 + 0x28))(param_1);
  }
  return 0;
}



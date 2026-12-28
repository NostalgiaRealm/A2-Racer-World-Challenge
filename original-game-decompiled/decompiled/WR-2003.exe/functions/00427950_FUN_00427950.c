
/* ==== FUN_00427950 @ 00427950 ==== 
 * signature: undefined FUN_00427950(void)
 * body: 00427950-00427985
 */

undefined4 FUN_00427950(int *param_1)

{
  int local_8 [2];
  
  (**(code **)(*param_1 + 8))();
  if ((local_8 == (int *)param_1[2]) && (local_8[0] == param_1[3])) {
    return 1;
  }
  return 0;
}



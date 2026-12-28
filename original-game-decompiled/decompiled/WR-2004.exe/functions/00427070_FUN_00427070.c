
/* ==== FUN_00427070 @ 00427070 ==== 
 * signature: undefined FUN_00427070(void)
 * body: 00427070-004270a5
 */

undefined4 FUN_00427070(int *param_1)

{
  int local_8 [2];
  
  (**(code **)(*param_1 + 8))();
  if ((local_8 == (int *)param_1[2]) && (local_8[0] == param_1[3])) {
    return 1;
  }
  return 0;
}



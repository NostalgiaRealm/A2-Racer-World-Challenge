
/* ==== FUN_005bb8d0 @ 005bb8d0 ==== 
 * signature: undefined FUN_005bb8d0(void)
 * body: 005bb8d0-005bb908
 */

int * __thiscall FUN_005bb8d0(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  }
  return param_1;
}



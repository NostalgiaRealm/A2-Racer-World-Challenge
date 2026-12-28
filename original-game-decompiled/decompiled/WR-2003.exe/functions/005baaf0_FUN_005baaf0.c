
/* ==== FUN_005baaf0 @ 005baaf0 ==== 
 * signature: undefined FUN_005baaf0(void)
 * body: 005baaf0-005bab2a
 */

int * __thiscall FUN_005baaf0(int *param_1,int *param_2)

{
  *param_2 = *param_1;
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + 1;
  }
  return param_2;
}



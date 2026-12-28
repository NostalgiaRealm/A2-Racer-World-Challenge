
/* ==== FUN_005bee90 @ 005bee90 ==== 
 * signature: undefined FUN_005bee90(void)
 * body: 005bee90-005beeca
 */

int * __thiscall FUN_005bee90(int *param_1,int *param_2)

{
  *param_1 = *param_2;
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  }
  return param_1;
}



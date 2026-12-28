
/* ==== FUN_004cc010 @ 004cc010 ==== 
 * signature: undefined FUN_004cc010(void)
 * body: 004cc010-004cc02d
 */

void FUN_004cc010(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_0048d820(param_1);
  return;
}



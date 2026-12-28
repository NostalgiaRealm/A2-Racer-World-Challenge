
/* ==== FUN_0057ff90 @ 0057ff90 ==== 
 * signature: undefined FUN_0057ff90(void)
 * body: 0057ff90-0057fff7
 */

void FUN_0057ff90(undefined4 param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 4) == 2) {
    FUN_00567280(param_1,*(undefined4 *)(param_3 + 0xc));
    FUN_00571140();
    return;
  }
  *(undefined4 *)(param_2 + 4) = 2;
  FUN_00571140();
  return;
}



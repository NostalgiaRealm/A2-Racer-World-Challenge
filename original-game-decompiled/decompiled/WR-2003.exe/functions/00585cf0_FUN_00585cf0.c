
/* ==== FUN_00585cf0 @ 00585cf0 ==== 
 * signature: undefined FUN_00585cf0(void)
 * body: 00585cf0-00585d57
 */

void FUN_00585cf0(undefined4 param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 4) == 2) {
    FUN_0056c950(param_1,*(undefined4 *)(param_3 + 0xc));
    FUN_00576680();
    return;
  }
  *(undefined4 *)(param_2 + 4) = 2;
  FUN_00576680();
  return;
}



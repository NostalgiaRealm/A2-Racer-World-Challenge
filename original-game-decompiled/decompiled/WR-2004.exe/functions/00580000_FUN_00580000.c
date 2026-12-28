
/* ==== FUN_00580000 @ 00580000 ==== 
 * signature: undefined FUN_00580000(void)
 * body: 00580000-00580060
 */

bool FUN_00580000(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) == 2) {
    FUN_00567280(param_1,*(undefined4 *)(param_3 + 0xc));
  }
  else {
    *(undefined4 *)(param_2 + 4) = 2;
  }
  iVar1 = FUN_00571060();
  return iVar1 == 1;
}



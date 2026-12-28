
/* ==== FUN_0043306c @ 0043306c ==== 
 * signature: undefined __register FUN_0043306c(int param_1)
 * body: 0043306c-004330da
 */

void FUN_0043306c(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int **)(param_1 + 100) != (int *)0x0) &&
     (uVar1 = FUN_00402ed8(*(int **)(param_1 + 100),(int)&PTR_FUN_00431da4), (char)uVar1 != '\0')) {
    FUN_004356e4(param_1,'\0');
    FUN_00435bb4(param_1,'\0');
  }
  if (*(int *)(param_1 + 100) != 0) {
    FUN_0043662c(*(int *)(param_1 + 100));
  }
  FUN_00432894(FUN_00433050,*(int *)(param_1 + 0x5c),param_1);
  return;
}



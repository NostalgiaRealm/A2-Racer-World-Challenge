
/* ==== FUN_0043aab5 @ 0043aab5 ==== 
 * signature: undefined __register FUN_0043aab5(int param_1, int param_2)
 * body: 0043aab5-0043aaf9
 */

void FUN_0043aab5(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != *(int *)(param_1 + 0x30)) {
    iVar1 = param_2;
    if (param_2 == 0) {
      iVar1 = (**(code **)PTR_DAT_00449b6c)();
    }
    *(int *)(param_1 + 0x30) = iVar1;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0043b048(*(int *)(param_1 + 4));
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}



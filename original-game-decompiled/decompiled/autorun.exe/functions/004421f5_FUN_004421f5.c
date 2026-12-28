
/* ==== FUN_004421f5 @ 004421f5 ==== 
 * signature: undefined __register FUN_004421f5(int param_1, int * param_2)
 * body: 004421f5-004421f7
 */

void FUN_004421f5(int param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_108 [256];
  
  if (*(char *)(param_1 + 0x94) == '\0') {
    FUN_00403a3c(param_2,*(undefined4 **)(param_1 + 0x7c));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x24),aCStack_108,0x100);
    FUN_00403ad0(param_2,(undefined4 *)aCStack_108,uVar1);
  }
  return;
}



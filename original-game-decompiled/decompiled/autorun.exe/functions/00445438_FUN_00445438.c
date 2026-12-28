
/* ==== FUN_00445438 @ 00445438 ==== 
 * signature: undefined __register FUN_00445438(int param_1, LPRECT param_2)
 * body: 00445438-0044548f
 */

void FUN_00445438(int param_1,LPRECT param_2)

{
  int iVar1;
  
  FUN_00426ea4();
  InflateRect(param_2,-*(int *)(param_1 + 0x200),-*(int *)(param_1 + 0x200));
  iVar1 = 0;
  if (*(char *)(param_1 + 0x1fa) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1fc);
  }
  if (*(char *)(param_1 + 0x1f9) != '\0') {
    iVar1 = iVar1 + *(int *)(param_1 + 0x1fc);
  }
  InflateRect(param_2,-iVar1,-iVar1);
  return;
}



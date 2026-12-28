
/* ==== FUN_00407cd0 @ 00407cd0 ==== 
 * signature: undefined __register FUN_00407cd0(int param_1, int * param_2)
 * body: 00407cd0-00407d03
 */

void FUN_00407cd0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00403c68(param_1);
  for (iVar2 = 1; (iVar2 <= iVar1 && (*(byte *)(param_1 + -1 + iVar2) < 0x21)); iVar2 = iVar2 + 1) {
  }
  FUN_00403e70(param_1,iVar2,0x7fffffff,param_2);
  return;
}



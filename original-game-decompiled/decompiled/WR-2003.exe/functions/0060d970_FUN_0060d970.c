
/* ==== FUN_0060d970 @ 0060d970 ==== 
 * signature: undefined FUN_0060d970(void)
 * body: 0060d970-0060d99d
 */

void __thiscall FUN_0060d970(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x54);
  iVar2 = 0x20;
  do {
    if (*(int *)(*piVar1 + 8) == param_3) {
      FUN_00607b40(param_2);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



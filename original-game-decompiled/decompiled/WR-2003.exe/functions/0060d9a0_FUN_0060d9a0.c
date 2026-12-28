
/* ==== FUN_0060d9a0 @ 0060d9a0 ==== 
 * signature: undefined FUN_0060d9a0(void)
 * body: 0060d9a0-0060d9c6
 */

void __thiscall FUN_0060d9a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x54);
  iVar2 = 0x20;
  do {
    if (*(int *)(*piVar1 + 8) == param_2) {
      FUN_00607db0();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



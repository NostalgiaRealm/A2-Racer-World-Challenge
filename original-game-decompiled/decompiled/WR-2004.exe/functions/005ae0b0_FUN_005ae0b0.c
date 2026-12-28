
/* ==== FUN_005ae0b0 @ 005ae0b0 ==== 
 * signature: undefined FUN_005ae0b0(void)
 * body: 005ae0b0-005ae0df
 */

void __thiscall FUN_005ae0b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 3;
  do {
    iVar2 = 3;
    do {
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1,4);
      param_1 = param_1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



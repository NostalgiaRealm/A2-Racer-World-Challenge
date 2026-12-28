
/* ==== FUN_0057b900 @ 0057b900 ==== 
 * signature: undefined FUN_0057b900(void)
 * body: 0057b900-0057b94c
 */

void __thiscall FUN_0057b900(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0056d1c0(param_2);
  if (*(uint *)(iVar1 + 4) < 0x4010000) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
    iVar2 = 0;
    if (0 < param_1) {
      do {
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffff4,4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1);
    }
  }
  return;
}




/* ==== FUN_00576130 @ 00576130 ==== 
 * signature: undefined FUN_00576130(void)
 * body: 00576130-0057617d
 */

void __thiscall FUN_00576130(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00567b00(param_2);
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



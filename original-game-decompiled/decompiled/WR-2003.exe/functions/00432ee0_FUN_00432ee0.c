
/* ==== FUN_00432ee0 @ 00432ee0 ==== 
 * signature: undefined FUN_00432ee0(void)
 * body: 00432ee0-00432f48
 */

void __thiscall FUN_00432ee0(int param_1,int param_2)

{
  if (param_2 == 0) {
    if ((*(uint *)(param_1 + 0x78) & 0x300) != 0) {
      if (*(int **)(param_1 + 0x90) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x90) + 0x10))(1);
      }
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffcff;
      *(undefined4 *)(param_1 + 0x90) = 0;
      FUN_00433700(1);
    }
  }
  else if ((*(uint *)(param_1 + 0x78) & 0x300) == 0) {
    FUN_004282d0(param_1);
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffdff | 0x100;
    return;
  }
  return;
}



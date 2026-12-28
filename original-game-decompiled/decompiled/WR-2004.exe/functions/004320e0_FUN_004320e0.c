
/* ==== FUN_004320e0 @ 004320e0 ==== 
 * signature: undefined FUN_004320e0(void)
 * body: 004320e0-00432148
 */

void __thiscall FUN_004320e0(int param_1,int param_2)

{
  if (param_2 == 0) {
    if ((*(uint *)(param_1 + 0x78) & 0x300) != 0) {
      if (*(int **)(param_1 + 0x90) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x90) + 0x10))(1);
      }
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffcff;
      *(undefined4 *)(param_1 + 0x90) = 0;
      FUN_004328a0(1);
    }
  }
  else if ((*(uint *)(param_1 + 0x78) & 0x300) == 0) {
    FUN_004279d0(param_1);
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffdff | 0x100;
    return;
  }
  return;
}



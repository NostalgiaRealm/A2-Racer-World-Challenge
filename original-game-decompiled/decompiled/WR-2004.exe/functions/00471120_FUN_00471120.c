
/* ==== FUN_00471120 @ 00471120 ==== 
 * signature: undefined FUN_00471120(void)
 * body: 00471120-00471132
 */

void __thiscall FUN_00471120(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x4c) != param_2) {
    *(int *)(param_1 + 0x4c) = param_2;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}



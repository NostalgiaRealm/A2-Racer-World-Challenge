
/* ==== FUN_004cd1e0 @ 004cd1e0 ==== 
 * signature: undefined FUN_004cd1e0(void)
 * body: 004cd1e0-004cd211
 */

void __thiscall FUN_004cd1e0(int param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x1c) = 1;
  switch(*(undefined4 *)(param_1 + 0x1a0)) {
  case 1:
  case 2:
  case 3:
    *(undefined1 *)(param_2 + 0x14) = 1;
    return;
  default:
    *(undefined1 *)(param_2 + 0x14) = 0;
    return;
  }
}



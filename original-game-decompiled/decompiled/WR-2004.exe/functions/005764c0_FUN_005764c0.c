
/* ==== FUN_005764c0 @ 005764c0 ==== 
 * signature: undefined FUN_005764c0(void)
 * body: 005764c0-00576549
 */

void __thiscall FUN_005764c0(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0xfc) < 4) {
      FUN_00576730(param_1 + 0xc,param_2);
      return;
    }
    switch(*(undefined4 *)(param_2 + 0x16c)) {
    case 0:
      FUN_00576730(param_1 + 0x10,param_2);
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    case 1:
      FUN_00576730(param_1 + 0x14,param_2);
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    case 2:
      FUN_00576730(param_1 + 0x18,param_2);
      *(int *)(param_1 + 0x1c) = param_2;
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    case 3:
      *(int *)(param_1 + 0x20) = param_2;
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}



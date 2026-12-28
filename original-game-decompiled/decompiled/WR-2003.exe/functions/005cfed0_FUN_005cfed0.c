
/* ==== FUN_005cfed0 @ 005cfed0 ==== 
 * signature: undefined FUN_005cfed0(void)
 * body: 005cfed0-005cffa8
 */

void __thiscall FUN_005cfed0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x18) == '\0') {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      uVar2 = *(uint *)(param_2 + 8) >> 0xb & 0xff;
      piVar1 = (int *)(*(int *)(param_1 + 0x24) + uVar2 * 4);
      if (param_2 == *piVar1) {
        if (param_2 == *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4)) {
          *piVar1 = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) = 0;
        }
        else {
          *piVar1 = *(int *)(param_2 + 0x24);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) + 0x20) = 0;
        }
      }
      else if (param_2 == *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4)) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) = *(undefined4 *)(param_2 + 0x20);
        if (*(int *)(param_2 + 0x20) != 0) {
          *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x24) = 0;
        }
      }
      else {
        *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x24) = *(undefined4 *)(param_2 + 0x24);
        *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x20) = *(undefined4 *)(param_2 + 0x20);
      }
      piVar1 = (int *)(*(int *)(param_1 + 0x28) + (uVar2 >> 4) * 4);
      *piVar1 = *piVar1 + -1;
    }
    else if (param_2 == *(int *)(param_1 + 0x20)) {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
      if (*(int *)(param_2 + 0x20) != 0) {
        *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x24) = 0;
        *(undefined4 *)(param_2 + 0x1c) = 0;
        return;
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x20) = *(undefined4 *)(param_2 + 0x20);
      if (*(int *)(param_2 + 0x20) != 0) {
        *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x24) = *(undefined4 *)(param_2 + 0x24);
        *(undefined4 *)(param_2 + 0x1c) = 0;
        return;
      }
    }
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  return;
}



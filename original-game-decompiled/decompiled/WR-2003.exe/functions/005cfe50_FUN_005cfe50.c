
/* ==== FUN_005cfe50 @ 005cfe50 ==== 
 * signature: undefined FUN_005cfe50(void)
 * body: 005cfe50-005cfecc
 */

void __thiscall FUN_005cfe50(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    uVar2 = *(uint *)(param_2 + 8) >> 0xb & 0xff;
    if (*(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) == 0) {
      *(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) = param_2;
      *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) = param_2;
      *(undefined4 *)(param_2 + 0x24) = 0;
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x20) = 0;
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + uVar2 * 4);
      *(int *)(*(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) + 0x20) = param_2;
      *(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) = param_2;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_2 + 0x14);
    *(int *)(param_2 + 0x1c) = param_1;
    piVar1 = (int *)(*(int *)(param_1 + 0x28) + (uVar2 >> 4) * 4);
    *piVar1 = *piVar1 + 1;
  }
  return;
}



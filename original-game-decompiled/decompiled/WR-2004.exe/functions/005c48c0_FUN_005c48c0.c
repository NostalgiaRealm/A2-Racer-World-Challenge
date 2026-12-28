
/* ==== FUN_005c48c0 @ 005c48c0 ==== 
 * signature: undefined FUN_005c48c0(void)
 * body: 005c48c0-005c497b
 */

void __thiscall FUN_005c48c0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_2 + 8) >> 0xb & 0xff;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x24) + uVar2 * 4);
  if (param_3 == *(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4)) {
    if (param_3 == *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4)) {
      *puVar1 = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) = 0;
    }
    else {
      *puVar1 = *(undefined4 *)(param_3 + 0x24);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) + 0x20) = 0;
    }
  }
  else if (param_3 == *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4)) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) = *(undefined4 *)(param_3 + 0x20);
    if (*(int *)(param_3 + 0x20) != 0) {
      *(undefined4 *)(*(int *)(param_3 + 0x20) + 0x24) = 0;
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_3 + 0x20) + 0x24) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(*(int *)(param_3 + 0x24) + 0x20) = *(undefined4 *)(param_3 + 0x20);
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) != 0) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + uVar2 * 4);
    *(int *)(*(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) + 0x20) = param_2;
    *(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) = param_2;
    return;
  }
  *(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) = param_2;
  *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) = param_2;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  return;
}




/* ==== FUN_005c4840 @ 005c4840 ==== 
 * signature: undefined FUN_005c4840(void)
 * body: 005c4840-005c48b7
 */

void __thiscall FUN_005c4840(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((param_2 != 0) && (*(char *)(param_2 + 0x18) == '\0')) &&
     (iVar1 = *(int *)(param_2 + 0x20), iVar1 != 0)) {
    uVar2 = *(uint *)(param_2 + 8) >> 0xb & 0xff;
    if (param_2 == *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4)) {
      *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4) = iVar1;
      if (*(int *)(param_2 + 0x20) != 0) {
        *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x24) = 0;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x20) = *(undefined4 *)(param_2 + 0x20);
    }
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + uVar2 * 4);
    *(int *)(*(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) + 0x20) = param_2;
    *(int *)(*(int *)(param_1 + 0x24) + uVar2 * 4) = param_2;
  }
  return;
}



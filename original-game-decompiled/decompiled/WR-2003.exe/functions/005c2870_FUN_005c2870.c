
/* ==== FUN_005c2870 @ 005c2870 ==== 
 * signature: undefined FUN_005c2870(void)
 * body: 005c2870-005c28e4
 */

undefined4 __thiscall FUN_005c2870(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1[0x11] != *(int *)(param_2 + 0x54)) {
    param_1[0x11] = *(int *)(param_2 + 0x54);
    uVar1 = *(undefined4 *)(param_2 + 0x50);
    param_1[0xc] = *(undefined4 *)(param_2 + 0x40);
    param_1[0xd] = *(undefined4 *)(param_2 + 0x44);
    uVar2 = *(undefined4 *)(param_2 + 0x48);
    param_1[0xf] = uVar1;
    param_1[0xe] = uVar2;
    param_1[4] = *(undefined4 *)(param_2 + 0x1c);
    param_1[5] = *(undefined4 *)(param_2 + 0x20);
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    param_1[7] = uVar1;
    param_1[6] = uVar2;
    *param_1 = *(undefined4 *)(param_2 + 0x28);
    param_1[1] = *(undefined4 *)(param_2 + 0x2c);
    uVar2 = *(undefined4 *)(param_2 + 0x30);
    param_1[3] = uVar1;
    param_1[2] = uVar2;
    param_1[8] = *(undefined4 *)(param_2 + 0x34);
    param_1[9] = *(undefined4 *)(param_2 + 0x38);
    uVar2 = *(undefined4 *)(param_2 + 0x3c);
    param_1[0xb] = uVar1;
    param_1[10] = uVar2;
    param_1[0x10] = *(undefined4 *)(param_2 + 0x4c);
    return 1;
  }
  return 0;
}



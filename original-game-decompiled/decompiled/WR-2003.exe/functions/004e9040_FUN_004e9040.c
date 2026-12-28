
/* ==== FUN_004e9040 @ 004e9040 ==== 
 * signature: undefined FUN_004e9040(void)
 * body: 004e9040-004e90be
 */

void __thiscall FUN_004e9040(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x16c) = *param_2;
  *(undefined4 *)(param_1 + 0x170) = param_2[1];
  *(undefined4 *)(param_1 + 0x174) = param_2[2];
  *(undefined4 *)(param_1 + 0x184) = *param_2;
  *(undefined4 *)(param_1 + 0x188) = param_2[1];
  *(undefined4 *)(param_1 + 0x18c) = param_2[2];
  iVar1 = *(int *)(param_1 + 0x1c8);
  while (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x16c) = *param_2;
    *(undefined4 *)(iVar1 + 0x170) = param_2[1];
    *(undefined4 *)(iVar1 + 0x174) = param_2[2];
    *(undefined4 *)(iVar1 + 0x184) = *param_2;
    *(undefined4 *)(iVar1 + 0x188) = param_2[1];
    *(undefined4 *)(iVar1 + 0x18c) = param_2[2];
    iVar1 = *(int *)(iVar1 + 0x1c8);
  }
  return;
}



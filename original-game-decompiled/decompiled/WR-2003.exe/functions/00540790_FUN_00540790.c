
/* ==== FUN_00540790 @ 00540790 ==== 
 * signature: undefined FUN_00540790(void)
 * body: 00540790-005407e9
 */

void __thiscall FUN_00540790(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  if (*(float *)(param_1 + 100) < 0.1) {
    *(undefined4 *)(param_1 + 100) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar2 = (uint)*(ushort *)(*(int *)(*(int *)(param_2[3] + 0x60) + 0x14) + 0xc);
  if (*(int *)(param_1 + 0x74) < (int)(*(int *)(param_1 + 0x14) * uVar2 - ((int)uVar2 >> 1))) {
    *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + uVar2;
  }
  return;
}



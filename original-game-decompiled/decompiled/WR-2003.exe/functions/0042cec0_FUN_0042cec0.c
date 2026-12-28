
/* ==== FUN_0042cec0 @ 0042cec0 ==== 
 * signature: undefined FUN_0042cec0(void)
 * body: 0042cec0-0042ceee;0042cef0-0042cf03
 */

void __thiscall FUN_0042cec0(int param_1,uint *param_2)

{
  if (((byte)*param_2 & 0x30) != 0x10) {
    if (*(ushort *)(param_1 + 0xd8) <= *(ushort *)(param_1 + 0xda)) {
      FUN_00429870();
    }
    *(uint **)(*(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xda) * 4) = param_2;
    *(short *)(param_1 + 0xda) = *(short *)(param_1 + 0xda) + 1;
    *param_2 = *param_2 & 0xffffffdf | 0x10;
  }
  return;
}



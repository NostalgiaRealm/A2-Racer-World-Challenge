
/* ==== FUN_00432a20 @ 00432a20 ==== 
 * signature: undefined FUN_00432a20(void)
 * body: 00432a20-00432a51
 */

void __fastcall FUN_00432a20(int param_1)

{
  uint uVar1;
  
  if (*(float *)(param_1 + -4) != *(float *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + -4);
    uVar1 = (uint)*(ushort *)(param_1 + -0x12);
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + -0x10) + uVar1 * 4))(param_1 + -0x20);
    }
  }
  return;
}



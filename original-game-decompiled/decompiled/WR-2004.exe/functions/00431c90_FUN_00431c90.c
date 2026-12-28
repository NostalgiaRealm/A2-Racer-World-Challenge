
/* ==== FUN_00431c90 @ 00431c90 ==== 
 * signature: undefined FUN_00431c90(void)
 * body: 00431c90-00431cb7
 */

void __fastcall FUN_00431c90(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + -4) != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + -4);
    uVar1 = (uint)*(ushort *)(param_1 + -0x12);
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + -0x10) + uVar1 * 4))(param_1 + -0x20);
    }
  }
  return;
}



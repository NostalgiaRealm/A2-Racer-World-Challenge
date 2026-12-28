
/* ==== FUN_00425b00 @ 00425b00 ==== 
 * signature: undefined FUN_00425b00(void)
 * body: 00425b00-00425b2f
 */

void __thiscall FUN_00425b00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0xca);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xcc) + uVar2 * 4);
    if ((*(byte *)(puVar1 + 1) & 1) != 0) {
      (**(code **)*puVar1)(param_2);
    }
  }
  return;
}



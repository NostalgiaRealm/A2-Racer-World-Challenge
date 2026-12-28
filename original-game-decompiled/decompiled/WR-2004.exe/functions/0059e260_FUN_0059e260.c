
/* ==== FUN_0059e260 @ 0059e260 ==== 
 * signature: undefined FUN_0059e260(void)
 * body: 0059e260-0059e27b
 */

void __thiscall FUN_0059e260(int param_1,ushort param_2)

{
  if (param_2 <= *(ushort *)(param_1 + 0x34)) {
    *(ushort *)(param_1 + 0x38) = param_2;
    return;
  }
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x34);
  return;
}



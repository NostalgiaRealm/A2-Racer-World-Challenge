
/* ==== FUN_005a92d0 @ 005a92d0 ==== 
 * signature: undefined FUN_005a92d0(void)
 * body: 005a92d0-005a92fd
 */

void __thiscall FUN_005a92d0(int param_1,ushort param_2)

{
  if (param_2 < 3) {
    *(undefined2 *)(param_1 + 0x38) = 0;
    return;
  }
  if (param_2 < *(ushort *)(param_1 + 8)) {
    *(ushort *)(param_1 + 0x38) = param_2 - 2;
    return;
  }
  *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_1 + 0x34);
  return;
}



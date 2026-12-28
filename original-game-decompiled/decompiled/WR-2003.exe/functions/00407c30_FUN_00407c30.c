
/* ==== FUN_00407c30 @ 00407c30 ==== 
 * signature: undefined FUN_00407c30(void)
 * body: 00407c30-00407c58
 */

void __thiscall FUN_00407c30(int param_1,int param_2,int param_3,byte param_4)

{
  *(ushort *)(param_1 + 0x14) =
       ~(ushort)(param_3 << (param_4 & 0x1f)) & *(ushort *)(param_1 + 0x14) |
       (ushort)(param_2 << (param_4 & 0x1f));
  return;
}



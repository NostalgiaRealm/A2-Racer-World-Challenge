
/* ==== FUN_00506b20 @ 00506b20 ==== 
 * signature: undefined FUN_00506b20(void)
 * body: 00506b20-00506b69
 */

uint __thiscall FUN_00506b20(int param_1,float param_2)

{
  int iVar1;
  
  if (param_2 < 0.1) {
    return (uint)(ushort)((ushort)(param_2 < 0.1) << 8 | (ushort)NAN(param_2) << 10 |
                         (ushort)(param_2 == 0.1) << 0xe);
  }
  iVar1 = *(ushort *)(param_1 + 8) - 1;
  if (iVar1 == 4) {
    if (param_2 < *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 8)) {
      return 1;
    }
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



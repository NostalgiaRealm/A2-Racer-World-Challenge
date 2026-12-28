
/* ==== FUN_005987b0 @ 005987b0 ==== 
 * signature: undefined FUN_005987b0(void)
 * body: 005987b0-005987f6
 */

uint __thiscall FUN_005987b0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00580e50(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(uint *)(param_1 + 0x118), uVar1 == *(uint *)(param_2 + 0x118))) &&
     (((byte)((byte)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8) ^
             (byte)((ushort)*(undefined2 *)(param_1 + 0x14) >> 8)) >> 2 & 1) == 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


